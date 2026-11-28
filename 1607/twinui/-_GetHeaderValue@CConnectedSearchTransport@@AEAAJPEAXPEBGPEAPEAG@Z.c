/*
 * XREFs of ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x18031FEB0
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetHeaderValue(
        CConnectedSearchTransport *this,
        void *a2,
        const unsigned __int16 *a3,
        LPVOID *a4)
{
  __int64 v6; // rdx
  int Error; // ebx
  __int64 v8; // rax
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  LPDWORD lpdwIndex; // [rsp+20h] [rbp-10h]
  LPDWORD lpdwIndexa; // [rsp+20h] [rbp-10h]
  LPVOID lpBuffer; // [rsp+50h] [rbp+20h] BYREF
  const unsigned __int16 *dwBufferLength; // [rsp+60h] [rbp+30h] BYREF

  dwBufferLength = a3;
  lpBuffer = this;
  *a4 = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&lpBuffer);
  Error = _AllocStringWorker<CTCoAllocPolicy>(
            (__int64)&lpBuffer,
            v6,
            L"X-PreferDomain",
            0xEuLL,
            (__int64)lpdwIndex,
            (unsigned __int16 **)&lpBuffer);
  if ( Error >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)lpBuffer + v8) );
    LODWORD(dwBufferLength) = 2 * v8 + 2;
    if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
      goto LABEL_8;
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      v9 = lpBuffer;
      lpBuffer = 0LL;
      CoTaskMemFree(v9);
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v11,
                v10,
                L"X-PreferDomain",
                (unsigned __int64)(unsigned int)dwBufferLength >> 1,
                (__int64)lpdwIndexa,
                (unsigned __int16 **)&lpBuffer);
      if ( Error < 0 )
        goto LABEL_12;
      if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
      {
LABEL_8:
        Error = 0;
LABEL_11:
        *a4 = lpBuffer;
        lpBuffer = 0LL;
        goto LABEL_12;
      }
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
      goto LABEL_11;
  }
LABEL_12:
  CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(&lpBuffer);
  return (unsigned int)Error;
}

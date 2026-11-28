/*
 * XREFs of ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18026AA18
 * Callers:
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x18026BE48 (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x180084114 (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x18008670C (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x180093510 (--1DH_SSTRING@@QEAA@XZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  int v5; // ecx
  signed int v6; // ebx
  signed int LastError; // eax
  int v8; // eax
  __int16 v9; // cx
  LPVOID v10; // rdi
  signed int v11; // eax
  DWORD dwBufferLength; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+60h] [rbp+18h] BYREF
  LPVOID lpBuffer; // [rsp+68h] [rbp+20h] BYREF

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&lpBuffer);
  v4 = *(void **)(a1 + 128);
  dwBufferLength = 0;
  if ( WinHttpQueryHeaders(v4, 0xFFFFu, L"Location", 0LL, &dwBufferLength, 0LL) )
    goto LABEL_2;
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError == 122 )
  {
    if ( (dwBufferLength & 0xFFFFFFFE) == 0 )
    {
LABEL_2:
      v5 = -2147418113;
      v6 = -2147418113;
LABEL_3:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
      goto LABEL_20;
    }
    v8 = SafeCastNumber<unsigned __int64,unsigned long>((unsigned __int64)dwBufferLength >> 1, &v14);
    v6 = v8;
    if ( v8 < 0
      || (v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v9, v14, &lpBuffer),
          v6 = v8,
          v8 < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 >= 0 )
    {
      v10 = lpBuffer;
      if ( WinHttpQueryHeaders(*(HINTERNET *)(a1 + 128), 0xFFFFu, L"Location", lpBuffer, &dwBufferLength, 0LL) )
      {
        lpBuffer = 0LL;
        *a2 = v10;
        goto LABEL_20;
      }
      v11 = GetLastError();
      v6 = v11;
      if ( v11 )
      {
        if ( v11 > 0 )
          v6 = (unsigned __int16)v11 | 0x80070000;
      }
      else
      {
        v6 = -2147467259;
      }
    }
LABEL_8:
    v5 = v6;
    goto LABEL_3;
  }
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
  if ( v6 < 0 )
    goto LABEL_8;
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&lpBuffer);
  return (unsigned int)v6;
}

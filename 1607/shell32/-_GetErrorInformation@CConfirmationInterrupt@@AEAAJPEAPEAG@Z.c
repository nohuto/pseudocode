/*
 * XREFs of ?_GetErrorInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x180401284
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x180400BE8 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180108940 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CConfirmationInterrupt::_GetErrorInformation(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  unsigned __int16 v4; // r8
  int v5; // esi
  unsigned __int16 v6; // r8
  int v7; // eax
  unsigned __int16 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  void *v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 *v14; // rbx
  unsigned __int16 *v15; // rax
  LPWSTR lpBuffer; // [rsp+20h] [rbp-40h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  WCHAR Buffer[4]; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  *(_QWORD *)Buffer = 0LL;
  LocalFree(0LL);
  if ( FormatMessageW(0x1300u, 0LL, *((_DWORD *)this + 13), 0, Buffer, 0, 0LL)
    || ResultFromKnownLastError() >= 0
    || (LocalFree(*(HLOCAL *)Buffer),
        v5 = TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               16874LL,
               v4,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
               lpBuffer,
               (char *)Buffer),
        v5 >= 0) )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           16873LL,
           v6,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           lpBuffer,
           (char *)&pv);
    v8 = (unsigned __int16 *)pv;
    v5 = v7;
    if ( v7 >= 0 )
    {
      v9 = -1LL;
      v10 = -1LL;
      do
        ++v10;
      while ( *((_WORD *)pv + v10) );
      do
        ++v9;
      while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v9) );
      v11 = v10 + v9;
      pv = 0LL;
      CoTaskMemFree(0LL);
      v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v12, 1u, v11 + 9, &pv);
      if ( v5 < 0 )
      {
        v14 = (unsigned __int16 *)pv;
      }
      else
      {
        v13 = v11 + 9;
        v14 = (unsigned __int16 *)pv;
        v5 = StringCchPrintfW((unsigned __int16 *)pv, v13, v8, *((unsigned int *)this + 13), *(_QWORD *)Buffer);
        if ( v5 >= 0 )
        {
          v15 = v14;
          v14 = 0LL;
          *a2 = v15;
        }
      }
      CoTaskMemFree(v14);
    }
    CoTaskMemFree(v8);
  }
  LocalFree(*(HLOCAL *)Buffer);
  return (unsigned int)v5;
}

/*
 * XREFs of ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x180306818
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1803038C0 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     IsPathSafeForAutoplay @ 0x180437A08 (IsPathSafeForAutoplay.c)
 */

void __fastcall CAutoPlayParams::_ParseCameraIntent(
        CAutoPlayParams *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v5; // ebx
  PCWSTR *v6; // rdi
  _QWORD v7[6]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReturnedString[264]; // [rsp+270h] [rbp+170h] BYREF

  v7[0] = L"1";
  v7[1] = L"Y";
  v7[2] = L"Yes";
  v7[3] = L"T";
  v7[4] = L"True";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf") >= 0 && (unsigned int)IsPathSafeForAutoplay(pszPathOut) )
  {
    GetPrivateProfileStringW(L"Content", L"Camera", &pszPath, ReturnedString, 0x104u, pszPathOut);
    v5 = 0;
    v6 = (PCWSTR *)v7;
    do
    {
      if ( !StrCmpIW(ReturnedString, *v6) )
        *((_DWORD *)this + 4) |= 0x20000u;
      ++v5;
      ++v6;
    }
    while ( (unsigned __int64)v5 < 5 );
  }
}

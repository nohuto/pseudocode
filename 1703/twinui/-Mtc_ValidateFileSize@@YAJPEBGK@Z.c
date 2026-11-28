/*
 * XREFs of ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x1804A84CC
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x1804A7CE8 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18021CB24 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall Mtc_ValidateFileSize(const wchar_t *pszFilename, unsigned int a2)
{
  HANDLE FileW; // rax
  int v3; // eax
  char *QuadPart; // rbx
  int Error; // edi
  void *v6; // rcx
  _LARGE_INTEGER liFileLen; // [rsp+60h] [rbp+18h] BYREF

  liFileLen.QuadPart = 0LL;
  FileW = CreateFileW(pszFilename, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v3 = ResultFromWin32Handle(FileW, (void **)&liFileLen);
  QuadPart = (char *)liFileLen.QuadPart;
  Error = v3;
  if ( v3 < 0 )
    goto LABEL_10;
  v6 = (void *)liFileLen.QuadPart;
  liFileLen.QuadPart = 0LL;
  if ( GetFileSizeEx(v6, &liFileLen) )
  {
    Error = 0;
    goto LABEL_5;
  }
  Error = ResultFromKnownLastError();
  if ( Error < 0 )
  {
LABEL_10:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, WPP_5d8d8ee6f31b347d8cf6c97eb9f9263a_Traceguids, Error);
    }
    goto LABEL_14;
  }
LABEL_5:
  if ( liFileLen.QuadPart > 0x100000 )
  {
    Error = -2147024673;
    goto LABEL_10;
  }
  if ( liFileLen.QuadPart <= 0 )
    Error = -2147020590;
  if ( Error < 0 )
    goto LABEL_10;
LABEL_14:
  if ( (unsigned __int64)(QuadPart - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(QuadPart);
  return (unsigned int)Error;
}

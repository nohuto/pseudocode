/*
 * XREFs of ?Mtc_ValidateFileSize@@YAJPEBGK@Z @ 0x180574050
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180573840 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x18031C840 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall Mtc_ValidateFileSize(const WCHAR *a1)
{
  HANDLE FileW; // rax
  signed int Error; // ebx
  LARGE_INTEGER FileSize; // [rsp+60h] [rbp+18h] BYREF
  HANDLE hFile; // [rsp+68h] [rbp+20h] BYREF

  hFile = 0LL;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  Error = ResultFromWin32Handle(FileW, &hFile);
  if ( Error < 0 )
    goto LABEL_10;
  FileSize.QuadPart = 0LL;
  if ( GetFileSizeEx(hFile, &FileSize) )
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_5d8d8ee6f31b347d8cf6c97eb9f9263a_Traceguids, Error);
    }
    goto LABEL_14;
  }
LABEL_5:
  if ( FileSize.QuadPart > 0x100000 )
  {
    Error = -2147024673;
    goto LABEL_10;
  }
  if ( FileSize.QuadPart <= 0 )
    Error = -2147020590;
  if ( Error < 0 )
    goto LABEL_10;
LABEL_14:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  return (unsigned int)Error;
}

/*
 * XREFs of ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x18017857C
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N@Z @ 0x1801766F0 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x180177F00 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     SHLoadLibraryFromParsingName @ 0x180178ED8 (SHLoadLibraryFromParsingName.c)
 *     SHSaveLibraryInFolderPath @ 0x180178F50 (SHSaveLibraryInFolderPath.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        LPVOID *a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  LPVOID v8; // rsi
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR PathName[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[524]; // [rsp+44h] [rbp-BCh] BYREF
  unsigned __int16 v14[2]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v15[524]; // [rsp+254h] [rbp+154h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  *(_DWORD *)PathName = 0;
  memset_0(v13, 0, 0x204uLL);
  *(_DWORD *)v14 = 0;
  memset_0(v15, 0, 0x204uLL);
  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
  if ( v4 >= 0 )
  {
    v5 = (_QWORD *)((char *)this + 696);
    if ( *((_QWORD *)this + 90) >= 8uLL )
      v5 = (_QWORD *)*v5;
    v4 = StringCchPrintfW((unsigned __int16 *)PathName, 260LL, L"%s\\%s", ppszPath, v5);
    if ( v4 >= 0 )
      v4 = StringCchPrintfW(v14, 260LL, L"%s\\%s", PathName, L"Slideshow.library-ms");
    CoTaskMemFree(ppszPath);
    if ( v4 >= 0 )
    {
      v4 = SHLoadLibraryFromParsingName(v14, v6, v7, &ppv);
      if ( v4 >= 0 )
      {
LABEL_8:
        v8 = 0LL;
        *a2 = ppv;
        goto LABEL_15;
      }
      v4 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &ppv);
      if ( v4 >= 0 )
      {
        if ( CreateDirectoryW(PathName, 0LL) || GetLastError() == 183 )
        {
          v4 = SHSaveLibraryInFolderPath(ppv, PathName);
          if ( v4 >= 0 )
            goto LABEL_8;
        }
        else
        {
          v4 = -2147467259;
        }
      }
    }
  }
  v8 = ppv;
LABEL_15:
  ppv = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v4;
}

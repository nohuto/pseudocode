/*
 * XREFs of ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F1B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x18057E7F4 (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180580664 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     Template_zqqq @ 0x1805809D0 (Template_zqqq.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180580A9C (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18058116C (-Release@CFileSource@@QEAAKXZ.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180582A24 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 */

__int64 __fastcall CSlideshowWorker::ReloadFileSourceWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  struct CFileSource *FileSource; // rax
  int v7; // edx
  int v8; // ecx
  CFileSource *v9; // rbp
  unsigned int v10; // edx
  WCHAR pszPath; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v13[526]; // [rsp+32h] [rbp-236h] BYREF

  *a2 = 0;
  FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
  v9 = FileSource;
  if ( FileSource )
  {
    SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>((char *)FileSource + 24);
    SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
    pszPath = 0;
    memset_0(v13, 0, 0x206uLL);
    if ( (int)CSlideshow::s_GetCurrentWallpaper(&pszPath, v10) < 0 || !PathFileExistsW(&pszPath) )
      *a2 = 10;
    CFileSource::Release(v9);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zqqq(v8, v7, (unsigned int)L"CSlideshowWorker::ReloadFileSourceWorkItem", 0, *a2, a3);
  return 0LL;
}

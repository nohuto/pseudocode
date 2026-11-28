/*
 * XREFs of ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804C0C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x1804C02D0 (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x1804C20C8 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     McTemplateU0zqqq @ 0x1804C23F8 (McTemplateU0zqqq.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1804C24AC (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1804C2B80 (-Release@CFileSource@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshowWorker::ReloadFileSourceWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  volatile signed __int32 *v5; // rax
  CFileSource *v7; // rsi
  unsigned int v8; // edx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 4);
  if ( v5 )
    _InterlockedIncrement(v5);
  v7 = (CFileSource *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>((char *)v7 + 24);
    SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
    memset_0(pszPath, 0, 0x208uLL);
    if ( (int)CSlideshow::s_GetCurrentWallpaper(pszPath, v8) < 0 || !PathFileExistsW(pszPath) )
      *a2 = 10;
    CFileSource::Release(v7);
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)this + 2, 0);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq((_DWORD)this, (_DWORD)a2, (unsigned int)L"CSlideshowWorker::ReloadFileSourceWorkItem", 0, *a2, a3);
  return 0LL;
}

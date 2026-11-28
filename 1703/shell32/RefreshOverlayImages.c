/*
 * XREFs of RefreshOverlayImages @ 0x18009A0D0
 * Callers:
 *     SHELL32_RefreshOverlayImages @ 0x18009A030 (SHELL32_RefreshOverlayImages.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18009A380 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheFlush @ 0x1800C3378 (IconCacheFlush.c)
 * Callees:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x18004FB40 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x18004FD20 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     _GetIconOverlayManagerImpl @ 0x18009A158 (_GetIconOverlayManagerImpl.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  __int64 v1; // rdx
  __int64 (__fastcall *v2)(CFSIconOverlayManager *, int); // rax
  __int64 (*v3)(void); // rax
  CFSIconOverlayManager *v4; // [rsp+30h] [rbp+8h] BYREF

  result = GetIconOverlayManagerImpl(0LL, &v4);
  if ( (int)result >= 0 )
  {
    v1 = g_fLoadExternalOverlays != 0 ? 3 : 0;
    v2 = *(__int64 (__fastcall **)(CFSIconOverlayManager *, int))(*(_QWORD *)qword_1805EEC88 + 40LL);
    if ( v2 == CFSIconOverlayManager::RefreshOverlayImages )
      CFSIconOverlayManager::RefreshOverlayImages(qword_1805EEC88, v1);
    else
      v2(qword_1805EEC88, v1);
    v3 = *(__int64 (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v3 == (char *)CFSIconOverlayManager::Release )
      return CFSIconOverlayManager::Release(v4);
    else
      return v3();
  }
  return result;
}

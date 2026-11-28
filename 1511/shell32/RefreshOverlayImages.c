/*
 * XREFs of RefreshOverlayImages @ 0x1800704EC
 * Callers:
 *     SHELL32_RefreshOverlayImages @ 0x18006F000 (SHELL32_RefreshOverlayImages.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheFlush @ 0x1800DCAD0 (IconCacheFlush.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x18007058C (_GetIconOverlayManagerImpl.c)
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x1800B16C0 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x1800B1930 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int RefreshOverlayImages()
{
  int result; // eax
  unsigned int v1; // ebx
  int (*v2)(CFSIconOverlayManager *__hidden, unsigned int); // rsi
  unsigned int (__fastcall *v3)(CFSIconOverlayManager *__hidden); // rdi
  CFSIconOverlayManager *v4; // [rsp+30h] [rbp+8h] BYREF

  result = GetIconOverlayManagerImpl(0LL, &v4);
  if ( result >= 0 )
  {
    v1 = g_fLoadExternalOverlays != 0 ? 3 : 0;
    v2 = *(int (**)(CFSIconOverlayManager *__hidden, unsigned int))(*(_QWORD *)qword_18070C8E8 + 40LL);
    if ( v2 == CFSIconOverlayManager::RefreshOverlayImages )
      CFSIconOverlayManager::RefreshOverlayImages(qword_18070C8E8, v1);
    else
      ((void (__fastcall *)(CFSIconOverlayManager *, _QWORD))v2)(qword_18070C8E8, v1);
    v3 = *(unsigned int (__fastcall **)(CFSIconOverlayManager *__hidden))(*(_QWORD *)v4 + 16LL);
    if ( v3 == CFSIconOverlayManager::Release )
      return CFSIconOverlayManager::Release(v4);
    else
      return v3(v4);
  }
  return result;
}

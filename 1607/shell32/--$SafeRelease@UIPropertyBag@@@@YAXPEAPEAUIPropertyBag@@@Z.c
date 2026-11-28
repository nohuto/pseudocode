/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18004A3BC
 * Callers:
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x180047FD0 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x180048E44 (--1CImageData@@EEAA@XZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180049B18 (--1CTravelEntry@@IEAA@XZ.c)
 *     GetFolderType @ 0x1800B15EC (GetFolderType.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800F6350 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010E0A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18010F8EC (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180112EE0 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x180115240 (-SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x180116F10 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180141E48 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x18018BE7C (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ??_GCFolderCustomize@@AEAAPEAXI@Z @ 0x1802E3BC0 (--_GCFolderCustomize@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeRelease<IPropertyBag>(CCallbackPropertyBag **a1)
{
  CCallbackPropertyBag *v1; // rdx
  unsigned int (__fastcall *v2)(CCallbackPropertyBag *__hidden); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release(v1);
    else
      v2(v1);
  }
}

/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180071CFC
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18001D22C (--1CImageData@@EEAA@XZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x180049E6C (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x180069DE0 (-SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18006AC20 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18006EB70 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18006F0C0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18006FCD4 (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180070000 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180080864 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1800833D0 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DABB0 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800DD2A0 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     GetFolderType @ 0x18017ABCC (GetFolderType.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1801DF3D4 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ??_GCFolderCustomize@@AEAAPEAXI@Z @ 0x180237C48 (--_GCFolderCustomize@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeRelease<IPropertyBag>(CCallbackPropertyBag **a1)
{
  CCallbackPropertyBag *v1; // rdx
  __int64 (__fastcall *v2)(CCallbackPropertyBag *); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CCallbackPropertyBag *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release(v1);
    else
      v2(v1);
  }
}

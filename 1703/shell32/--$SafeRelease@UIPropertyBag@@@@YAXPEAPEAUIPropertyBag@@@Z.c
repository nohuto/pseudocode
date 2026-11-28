/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18008E4CC
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x18002C8A0 (--1CImageData@@EEAA@XZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D750 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18007B4E0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18007BD70 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18007CB5C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18007D090 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x18008A970 (-SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18008B220 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x18009E0D0 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1800A4AC4 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DF000 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x1800E7608 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     GetFolderType @ 0x180181CC8 (GetFolderType.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1801DDB64 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ??_GCFolderCustomize@@AEAAPEAXI@Z @ 0x180236258 (--_GCFolderCustomize@@AEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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

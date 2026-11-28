/*
 * XREFs of ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180119BCC
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x1800265E4 (--1CImageData@@EEAA@XZ.c)
 *     GetFolderType @ 0x180057B74 (GetFolderType.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18007B7BC (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18009A7A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18009ABE0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18009BA8C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18009BDF0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z @ 0x18009F920 (-SetSite@CDUISizerElement@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800A0290 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1801193C8 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x18011AF50 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18012E980 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x18013A888 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x18023DEAC (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ??_GCFolderCustomize@@AEAAPEAXI@Z @ 0x180284B7C (--_GCFolderCustomize@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x18009BDF0 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SafeRelease<IPropertyBag>(CCallbackPropertyBag **a1)
{
  CCallbackPropertyBag *v1; // rbx
  __int64 (__fastcall *v2)(CCallbackPropertyBag *); // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CCallbackPropertyBag *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CCallbackPropertyBag::Release )
      return CCallbackPropertyBag::Release(v1);
    else
      return v2(v1);
  }
  return result;
}

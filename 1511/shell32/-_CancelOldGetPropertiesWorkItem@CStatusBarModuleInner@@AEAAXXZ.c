/*
 * XREFs of ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x18003B008
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18003B268 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18003B364 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18003C084 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18003C5C4 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 * Callees:
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x18003B07C (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

void __fastcall CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(CStatusBarModuleInner *this)
{
  struct IUnknown **v1; // r14
  __int64 v3; // rdi

  v1 = (struct IUnknown **)((char *)this + 288);
  v3 = *((_QWORD *)this + 36);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(*((_QWORD *)this + 36), 0LL);
    ATL::AtlComPtrAssign(v1, 0LL);
    CStatusBarModuleInner::_TrackFetchProperties(this, 1LL);
  }
}

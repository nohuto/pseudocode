/*
 * XREFs of ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804B9C58
 * Callers:
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804B9A98 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804B9D10 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180117BD4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ??1CComControlBase@ATL@@QEAA@XZ @ 0x1804B9B68 (--1CComControlBase@ATL@@QEAA@XZ.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1804BEF6C (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     AtlThunk_FreeData @ 0x180531DE0 (AtlThunk_FreeData.c)
 */

void __fastcall CShellFolderViewOC::~CShellFolderViewOC(CShellFolderView **this)
{
  AtlThunkData_t *v2; // rcx
  struct IUnknown **v3; // rsi

  SafeRelease<IDispatch>(this + 38);
  this[40] = (CShellFolderView *)&CDViewEvents::`vftable';
  v2 = this[27];
  if ( v2 )
    AtlThunk_FreeData(v2);
  ATL::CComControlBase::~CComControlBase((ATL::CComControlBase *)(this + 8));
  v3 = (struct IUnknown **)(this + 6);
  if ( *((int *)this + 14) >= 2 )
    v3 = (struct IUnknown **)this[6];
  while ( v3 < ATL::CComDynamicUnkArray::end((ATL::CComDynamicUnkArray *)(this + 6)) )
  {
    if ( *v3 )
      ((void (__fastcall *)(struct IUnknown *))(*v3)->lpVtbl->Release)(*v3);
    ++v3;
  }
  if ( *((int *)this + 14) > 1 )
    free(this[6]);
}

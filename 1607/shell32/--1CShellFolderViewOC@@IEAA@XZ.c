/*
 * XREFs of ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804BD984
 * Callers:
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804BD808 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804BDA20 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x18011D8DC (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1CComControlBase@ATL@@QEAA@XZ @ 0x1804BD8D8 (--1CComControlBase@ATL@@QEAA@XZ.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1804C3004 (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     AtlThunk_FreeData @ 0x1805030F4 (AtlThunk_FreeData.c)
 */

void __fastcall CShellFolderViewOC::~CShellFolderViewOC(CShellFolderView **this)
{
  AtlThunkData_t *v2; // rcx
  struct IUnknown **v3; // rdi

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

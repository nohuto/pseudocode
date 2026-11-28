/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804BAA70
 * Callers:
 *     CShellFolderViewOC_CreateInstance @ 0x1804BEF90 (CShellFolderViewOC_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804B9898 (--0-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z.c)
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804B9EA4 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CShellFolderViewOC>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // ebx
  CShellFolderViewOC *v7; // rax
  CShellFolderViewOC *v8; // rdi

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CShellFolderViewOC *)DirectUI::HAllocAndZero((DirectUI *)0x150);
  if ( v7 )
    v8 = ATL::CComObject<CShellFolderViewOC>::CComObject<CShellFolderViewOC>(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = (**(__int64 (__fastcall ***)(CShellFolderViewOC *, __int64, _QWORD *))v8)(v8, a2, a3);
    if ( v6 )
      ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(v8);
  }
  return v6;
}

/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804BA9B0
 * Callers:
 *     CShellFolderViewOC_CreateInstance @ 0x1804BEF90 (CShellFolderViewOC_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0?$CComContainedObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804B97B4 (--0-$CComContainedObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804B9D10 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComAggObject<CShellFolderViewOC>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v7; // ebx
  char *v8; // rax
  __int64 (__fastcall ***v9)(void *, __int64, _QWORD *); // rdi

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x160);
  v9 = (__int64 (__fastcall ***)(void *, __int64, _QWORD *))v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 0;
    *(_QWORD *)v8 = &ATL::CComAggObject<CShellFolderViewOC>::`vftable';
    ATL::CComContainedObject<CShellFolderViewOC>::CComContainedObject<CShellFolderViewOC>(
      (CShellFolderViewOC *)(v8 + 16),
      a1);
    _InterlockedIncrement(&dword_18070B988);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = (**v9)(v9, a2, a3);
    if ( v7 )
      ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(v9);
  }
  return v7;
}

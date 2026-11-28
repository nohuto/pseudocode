/*
 * XREFs of ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804B9FE0
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x180182A00 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x180182A10 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x180182A20 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x180182A30 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x180182A40 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x180182A50 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x180182A60 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x180182A70 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x180182A80 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x180182A90 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x180182AA0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComContainedObject<CShellFolderViewOC>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 296) + 8LL))(*(_QWORD *)(a1 + 296));
}

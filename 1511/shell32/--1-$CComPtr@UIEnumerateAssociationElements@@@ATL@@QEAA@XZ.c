/*
 * XREFs of ??1?$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ @ 0x1800DF860
 * Callers:
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x18007B3B0 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x18043563C (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800E05E0 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 */

unsigned int __fastcall ATL::CComPtr<IEnumerateAssociationElements>::~CComPtr<IEnumerateAssociationElements>(
        CAssocList::CAssocListEnum **a1)
{
  unsigned int (__fastcall *v1)(CAssocList::CAssocListEnum *__hidden); // rdi
  unsigned int result; // eax

  if ( *a1 )
  {
    v1 = *(unsigned int (__fastcall **)(CAssocList::CAssocListEnum *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CAssocList::CAssocListEnum::Release )
      return CAssocList::CAssocListEnum::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}

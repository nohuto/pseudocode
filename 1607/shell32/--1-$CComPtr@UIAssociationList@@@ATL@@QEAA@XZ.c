/*
 * XREFs of ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x18008132C
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x1800CE6F0 (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800F5670 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x1800F5E84 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ATL::CComPtr<IAssociationList>::~CComPtr<IAssociationList>(CAssocList **a1)
{
  CAssocList *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CAssocList::Release )
      CAssocList::Release(v1, (unsigned int)CAssocList::Release);
    else
      v2();
  }
}

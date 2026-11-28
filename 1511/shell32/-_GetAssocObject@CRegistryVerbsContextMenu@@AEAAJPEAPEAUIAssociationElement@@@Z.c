/*
 * XREFs of ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18007DC2C
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18007C244 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z @ 0x180358918 (-GetVerbAssocObject@CRegistryVerbsContextMenu@@QEAAJPEBGW4ASSOCQUERY@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803595CC (-_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 * Callees:
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x18007DCB4 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetAssocObject(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement **a2)
{
  __int64 result; // rax

  result = CRegistryVerbsContextMenu::_EnsureAssocObject(this);
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAssociationElement **))this + 13))(
             *((_QWORD *)this + 13),
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a2);
  return result;
}

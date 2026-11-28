/*
 * XREFs of ?GetShellItem@CItemSidMapping@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18038AD90
 * Callers:
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x18038FED4 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AEAAJPEAVCItemSidMapping@@PEAUIUsersFilesDescrip.c)
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesDescription@@@Z @ 0x18039023C (-_PublishHomegroupShareItem@CWSDPublisher@@AEAAJAEBU_GUID@@PEAVCItemSidMapping@@PEAUIUsersFilesD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemSidMapping::GetShellItem(CItemSidMapping *this, struct IShellItem **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 1))(
           *((_QWORD *)this + 1),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a2);
}

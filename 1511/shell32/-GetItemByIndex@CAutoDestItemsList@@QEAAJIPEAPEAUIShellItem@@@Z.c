/*
 * XREFs of ?GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z @ 0x180579E30
 * Callers:
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804B6E68 (-_GetFrequentDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAutoDestItemsList::GetItemByIndex(
        CAutoDestItemsList *this,
        unsigned int a2,
        struct IShellItem **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IShellItem **))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a3);
}

/*
 * XREFs of ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800201F4
 * Callers:
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x180020010 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1803972B0 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           a2);
}

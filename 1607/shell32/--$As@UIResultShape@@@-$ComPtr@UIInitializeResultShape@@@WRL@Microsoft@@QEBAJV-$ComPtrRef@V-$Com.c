/*
 * XREFs of ??$As@UIResultShape@@@?$ComPtr@UIInitializeResultShape@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResultShape@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800098A4
 * Callers:
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x1800096E0 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x18033BC2C (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInitializeResultShape>::As<IResultShape>(_QWORD *a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_6bc63938_8254_4965_9680_565933185060, a2);
}

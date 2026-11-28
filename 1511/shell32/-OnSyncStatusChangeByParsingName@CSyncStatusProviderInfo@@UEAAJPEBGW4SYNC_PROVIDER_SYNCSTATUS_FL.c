/*
 * XREFs of ?OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180584AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::OnSyncStatusChangeByParsingName(
        __int64 a1,
        const WCHAR *a2,
        unsigned int a3,
        __int64 a4)
{
  HRESULT v8; // ebx
  void *ppv[7]; // [rsp+20h] [rbp-38h] BYREF

  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
  v8 = SHCreateItemFromParsingName(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)a1 + 24LL))(a1, ppv[0], a3, a4);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppv);
  return (unsigned int)v8;
}

/*
 * XREFs of ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x18002C2D0
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18002BFD0 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider **a2)
{
  HRESULT Instance; // edi
  unsigned int v5; // ebp
  _RTL_CRITICAL_SECTION *SecuritySet; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  Instance = -2147467259;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 1640, &SecuritySet);
  v5 = *((_DWORD *)this + 408);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&SecuritySet);
  if ( v5 )
  {
    SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
    SecuritySet = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_StdGlobalInterfaceTable,
                 0LL,
                 1u,
                 &GUID_00000146_0000_0000_c000_000000000046,
                 (LPVOID *)&SecuritySet);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, _QWORD, GUID *, struct ISyncStatusProvider **))&SecuritySet->DebugInfo->Flags)(
                   SecuritySet,
                   v5,
                   &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
                   a2);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x180025DB4
 * Callers:
 *     ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180025AF0 (-GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider **a2)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = -2147467259;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 1640, &ppv);
  v5 = *((_DWORD *)this + 408);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&ppv);
  if ( v5 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&ppv);
    ppv = 0LL;
    v4 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, struct ISyncStatusProvider **))(*(_QWORD *)ppv + 40LL))(
             ppv,
             v5,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             a2);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&ppv);
  }
  return (unsigned int)v4;
}

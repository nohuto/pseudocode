/*
 * XREFs of ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180025C68
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180025E7C (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18055C1B0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::SetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider *a2)
{
  HRESULT v4; // r14d
  unsigned int v5; // ecx
  unsigned int v6; // esi
  LPVOID v8; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v11; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&ppv);
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 1640, &v12);
    v5 = *((_DWORD *)this + 407);
    v6 = *((_DWORD *)this + 408);
    *((_DWORD *)this + 408) = 0;
    *((_DWORD *)this + 407) = 0;
    v11 = v5;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v12);
    if ( v6 && v11 )
    {
      v12 = 0LL;
      v8 = ppv;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 40LL))(
             v8,
             v6,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &v12) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, v11);
      v11 = 0;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
    }
    if ( a2 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, struct ISyncStatusProvider *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             a2,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &v12);
      if ( v4 < 0 )
      {
        v11 = 0;
        LODWORD(v12) = 0;
      }
      else if ( (*(int (__fastcall **)(struct ISyncStatusProvider *, char *, unsigned int *))(*(_QWORD *)a2 + 40LL))(
                  a2,
                  (char *)this + 8,
                  &v11) < 0 )
      {
        v11 = 0;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 1640, v10);
      *((_DWORD *)this + 408) = v12;
      *((_DWORD *)this + 407) = v11;
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v10);
    }
    if ( v6 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v6);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&ppv);
  return (unsigned int)v4;
}

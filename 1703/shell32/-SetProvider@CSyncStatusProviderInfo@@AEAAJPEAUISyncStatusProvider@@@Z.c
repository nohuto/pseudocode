/*
 * XREFs of ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x180004F38
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180004CD8 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x1804C3840 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::SetProvider(_RTL_CRITICAL_SECTION *this, struct ISyncStatusProvider *a2)
{
  HRESULT v4; // r15d
  unsigned int LockSemaphore_high; // ecx
  unsigned int SpinCount; // esi
  LPVOID v8; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v11; // [rsp+80h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+88h] [rbp+48h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    EnterCriticalSection(this + 41);
    LockSemaphore_high = HIDWORD(this[40].LockSemaphore);
    SpinCount = this[40].SpinCount;
    LODWORD(this[40].SpinCount) = 0;
    HIDWORD(this[40].LockSemaphore) = 0;
    v11 = LockSemaphore_high;
    v12 = this + 41;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v12);
    if ( SpinCount && v11 )
    {
      v12 = 0LL;
      v8 = ppv;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v8 + 40LL))(
             v8,
             SpinCount,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &v12) >= 0 )
        (*(void (__fastcall **)(_RTL_CRITICAL_SECTION *, _QWORD))&v12->DebugInfo[1].Type)(v12, v11);
      v11 = 0;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
    }
    if ( a2 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, struct ISyncStatusProvider *, GUID *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             a2,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &v12);
      if ( v4 < 0 )
      {
        v11 = 0;
        LODWORD(v12) = 0;
      }
      else if ( (*(int (__fastcall **)(struct ISyncStatusProvider *, LONG *, unsigned int *))(*(_QWORD *)a2 + 40LL))(
                  a2,
                  &this->LockCount,
                  &v11) < 0 )
      {
        v11 = 0;
      }
      EnterCriticalSection(this + 41);
      LODWORD(this[40].SpinCount) = (_DWORD)v12;
      HIDWORD(this[40].LockSemaphore) = v11;
      v10 = this + 41;
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v10);
    }
    if ( SpinCount )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, SpinCount);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}

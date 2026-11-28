/*
 * XREFs of ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x180421620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::UnregisterAppClose(MsaWindowManagerImpl *this, int a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rsi
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)&v9);
  v4 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 8) && *((_DWORD *)this + 18) == a2 )
  {
    v5 = *v4;
    if ( *v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(*v4);
      v8 = 0LL;
      v7 = v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
    *((_DWORD *)this + 18) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return 0LL;
}

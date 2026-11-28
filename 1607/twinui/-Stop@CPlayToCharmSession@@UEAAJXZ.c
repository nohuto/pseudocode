/*
 * XREFs of ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1804E7E40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCPlayToErrorToastHandler@@@WRL@Microsoft@@@012@$$QEAPEAUIPlayToDeviceConnectionPriv@@AEAPEAUHWND__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@3@Z @ 0x1804E3FD0 (--$MakeAndInitialize@VCPlayToErrorToastHandler@@V1@PEAUIPlayToDeviceConnectionPriv@_ea_1804E3FD0.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x1804E74EC (-RemoveAndReleaseAll@-$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E8ADC (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z @ 0x1804E8F08 (-_GetDisplayName@CPlayToCharmSession@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1804E94F4 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1804E9764 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x1804E9834 (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Stop(CPlayToCharmSession *this)
{
  void *v2; // rcx
  char v3; // r14
  bool v4; // si
  __int64 v5; // rcx
  struct IPlayToDeviceConnectionPriv *v6; // rbx
  IUnknown *v8; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  __int64 v11; // [rsp+48h] [rbp-30h]
  unsigned __int16 *v12; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+B0h] [rbp+38h] BYREF
  struct IPlayToDeviceConnectionPriv *v16; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+48h] BYREF
  RTL_SRWLOCK *v18; // [rsp+C8h] [rbp+50h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 200, (__int64)&v18);
  v2 = (void *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*((HANDLE *)this + 26));
    *((_QWORD *)this + 26) = 0LL;
  }
  v3 = *((_BYTE *)this + 83);
  v4 = *((_QWORD *)this + 8) != 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
  v5 = *((_QWORD *)this + 36);
  if ( v5 )
  {
    if ( *((_DWORD *)this + 74) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 64LL))(*((_QWORD *)this + 36));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
  }
  if ( v4 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 24), &v16) >= 0 )
    {
      if ( !v3 )
      {
        (*(void (__fastcall **)(struct IPlayToDeviceConnectionPriv *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v16 + 32LL))(
          v16,
          &v15);
        if ( !(_DWORD)v15 || (_DWORD)v15 == 1 && *((_QWORD *)this + 12) )
        {
          v6 = v16;
          v12 = 0LL;
          v13 = 0LL;
          v14 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
          v13 = -1LL;
          v14 = -1LL;
          if ( (*(int (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned __int16 **))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 &v12) >= 0 )
          {
            v9 = 0LL;
            v10 = 0LL;
            v11 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
            v10 = -1LL;
            v11 = -1LL;
            if ( (int)CPlayToCharmSession::_GetDisplayName((CPlayToCharmSession *)((char *)this - 24), v12, &v9) >= 0 )
            {
              v8 = (IUnknown *)v16;
              v17 = 0LL;
              Microsoft::WRL::Details::MakeAndInitialize<CPlayToErrorToastHandler,CPlayToErrorToastHandler,IPlayToDeviceConnectionPriv *,HWND__ * &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
                &v17,
                &v8,
                (HWND *)this + 11,
                (const unsigned __int16 **)this + 14,
                &v9);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
        }
      }
      CPlayToCharmSession::_UnregisterConnectionEvents((CPlayToCharmSession *)((char *)this - 24), v16);
      CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 24), 0LL, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  CPlayToCharmSession::_UnregisterSessionEvents((CPlayToCharmSession *)((char *)this - 24));
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 248, (__int64)&v15);
  CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper>::RemoveAndReleaseAll((_QWORD *)this + 27);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
  return 0LL;
}

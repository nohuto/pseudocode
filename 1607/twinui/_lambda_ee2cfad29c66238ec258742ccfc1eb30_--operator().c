/*
 * XREFs of _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator() @ 0x18030CBE8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ee2cfad29c66238ec258742ccfc1eb30_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313970 (-Run@-$CTaskWrapper@V_lambda_ee2cfad29c66238ec258742ccfc1eb30_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180308C2C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Wind.c)
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18030E540 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LE.c)
 */

void __fastcall lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rax
  PVOID Ptr; // rbx
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rbx
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rbx
  RTL_SRWLOCK *v9; // rax
  int v10[2]; // [rsp+30h] [rbp-50h] BYREF
  int (__fastcall ***v11)(_QWORD, GUID *, RTL_SRWLOCK *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp-30h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h] BYREF
  void *v16; // [rsp+68h] [rbp-18h] BYREF

  v10[0] = 0;
  if ( (int)CConnectedSearchShellService::GetLocationAwarenessSetting(
              (CConnectedSearchShellService *)&(*a1)[14],
              v10,
              0LL) >= 0
    && v10[0] )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(*a1 + 61, &v14);
    v2 = *a1;
    if ( !LOBYTE((*a1)[62].Ptr) )
    {
      v11 = 0LL;
      LOBYTE(v2[62].Ptr) = 1;
      Ptr = (*a1)[68].Ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      if ( (*(int (__fastcall **)(PVOID, PVOID, PVOID, int (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *)))(*(_QWORD *)Ptr + 112LL))(
             Ptr,
             (*a1)[70].Ptr,
             (*a1)[71].Ptr,
             &v11) >= 0 )
      {
        v4 = *a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&(*a1)[69]);
        if ( (**v11)(v11, &GUID_00000036_0000_0000_c000_000000000046, v4 + 69) >= 0 )
        {
          v12 = 0LL;
          v5 = (__int64)v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Geolocation::Geoposition *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Geolocation::Geoposition *>>(
                      v5,
                      v6,
                      v7) >= 0
            && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, &v12) >= 0 )
          {
            *(_QWORD *)v10 = 0LL;
            v8 = v12;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, v10) >= 0
              && (*(int (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v10 + 56LL))(*(_QWORD *)v10, &v15) >= 0
              && (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)v10 + 48LL))(*(_QWORD *)v10, (char *)&v15 + 8) >= 0
              && (*(int (__fastcall **)(_QWORD, void **))(**(_QWORD **)v10 + 72LL))(*(_QWORD *)v10, &v16) >= 0 )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)&(*a1)[63], (__int64)&v13);
              v9 = *a1;
              *(_OWORD *)&v9[64].Ptr = v15;
              v9[66].Ptr = v16;
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    LOBYTE((*a1)[62].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  }
}

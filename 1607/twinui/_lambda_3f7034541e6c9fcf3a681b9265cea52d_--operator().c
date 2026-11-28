/*
 * XREFs of _lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator() @ 0x18030B108
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_3f7034541e6c9fcf3a681b9265cea52d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313730 (-Run@-$CTaskWrapper@V_lambda_3f7034541e6c9fcf3a681b9265cea52d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v8[2]; // [rsp+30h] [rbp-10h] BYREF
  char v9; // [rsp+60h] [rbp+20h] BYREF
  int v10; // [rsp+68h] [rbp+28h] BYREF
  int v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF

  v1 = *a1;
  v6 = 0LL;
  v3 = *(_QWORD *)(v1 + 248);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 56LL))(v3, &v6) >= 0 )
  {
    v4 = v6;
    if ( v6 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v12) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL))(v12, &v11) >= 0 )
          *(_BYTE *)(*a1 + 236) = (unsigned int)(v11 - 2) <= 1;
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 56LL))(v12, &v9) >= 0 )
          *(_BYTE *)(*a1 + 237) = v9 != 0;
      }
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v10) >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*a1 + 592, (__int64)&v7);
        *(_BYTE *)(*a1 + 600) = v10 != 3;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    else
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*a1 + 592, (__int64)v8);
      *(_BYTE *)(*a1 + 600) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v8);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}

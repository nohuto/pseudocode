/*
 * XREFs of ?GetPreferDomain@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18031F5E8
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18030E610 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F25D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetPreferDomain(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  unsigned int v4; // edi
  _WORD *v5; // rax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 13, &v7);
  v5 = (_WORD *)*((_QWORD *)this + 14);
  if ( v5 && *v5 )
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 14,
           a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return v4;
}

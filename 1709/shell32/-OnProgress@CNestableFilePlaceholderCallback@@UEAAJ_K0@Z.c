/*
 * XREFs of ?OnProgress@CNestableFilePlaceholderCallback@@UEAAJ_K0@Z @ 0x1803D7E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::OnProgress(
        CNestableFilePlaceholderCallback *this,
        __int64 a2,
        __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  unsigned int v7; // esi
  __int64 v8; // rcx
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v8 = *((_QWORD *)this + 14);
  v10 = v3;
  if ( v8 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a2, a3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return v7;
}

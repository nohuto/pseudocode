/*
 * XREFs of ?ShouldContinue@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D8690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::ShouldContinue(CNestableFilePlaceholderCallback *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  char v3; // dl
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v3 = *((_BYTE *)this + 128);
  v7 = v1;
  v4 = v3 != 0 ? 0x800704C7 : 0;
  if ( !v3 )
  {
    v5 = *((_QWORD *)this + 14);
    if ( v5 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return v4;
}

/*
 * XREFs of ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x1802C35A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x1802C3C3C (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::IsPinned(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v4 = *(_QWORD *)this;
  v9 = &CPinnedPeopleList::s_registryLock;
  v5 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(v4 + 96))(this);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( (unsigned int)CPinnedPeopleList::_IndexOf(this, a2) == -1 )
      v6 = -2147483637;
    else
      v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xC1,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return v6;
}

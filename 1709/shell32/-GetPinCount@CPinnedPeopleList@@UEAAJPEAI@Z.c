/*
 * XREFs of ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x18002B7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x18002B5B0 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::GetPinCount(CDefaultRegistry **this, unsigned int *a2)
{
  CDefaultRegistry *v4; // rax
  __int64 (__fastcall *v5)(CDefaultRegistry **); // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v4 = *this;
  v11 = &CPinnedPeopleList::s_registryLock;
  v5 = (__int64 (__fastcall *)(CDefaultRegistry **))*((_QWORD *)v4 + 12);
  if ( v5 == CPinnedPeopleList::Refresh )
    v6 = CPinnedPeopleList::Refresh(this);
  else
    v6 = v5(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB7,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v6,
      v9);
  }
  else
  {
    v7 = 0;
    *a2 = *((_DWORD *)this + 6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v11);
  return v7;
}

/*
 * XREFs of ?MoveWindowToDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180551DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800CD8F8 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopsApi::MoveWindowToDesktop(VirtualDesktopsApi *this, HWND a2, const struct _GUID *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  int CallingProcessId; // eax
  __int64 *v10; // rdi
  __int64 v11; // rbx
  ULONGLONG TickCount64; // rax
  int v13; // eax
  RTL_SRWLOCK *v15[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v16; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD dwProcessId; // [rsp+78h] [rbp+10h] BYREF
  DWORD v19; // [rsp+88h] [rbp+20h] BYREF

  v15[1] = (RTL_SRWLOCK *)-2LL;
  if ( !a2 )
  {
    v6 = -2147024809;
    v7 = 93LL;
LABEL_3:
    v8 = v6;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)v8);
    return v6;
  }
  dwProcessId = 0;
  GetWindowThreadProcessId(a2, &dwProcessId);
  CallingProcessId = CallerIdentity::GetCallingProcessId(0, &v19);
  v6 = CallingProcessId;
  if ( CallingProcessId < 0 )
  {
    v8 = (unsigned int)CallingProcessId;
    v7 = 99LL;
    goto LABEL_4;
  }
  if ( dwProcessId != v19 )
  {
    v6 = -2147024891;
    v7 = 102LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10), v15);
  v16 = (__int128)*a3;
  v10 = (__int64 *)*((_QWORD *)this + 9);
  v11 = *v10;
  TickCount64 = GetTickCount64();
  v13 = (*(__int64 (__fastcall **)(__int64 *, HWND, __int128 *, ULONGLONG))(v11 + 32))(v10, a2, &v16, TickCount64);
  v6 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)(unsigned int)v13);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v15);
  return v6;
}

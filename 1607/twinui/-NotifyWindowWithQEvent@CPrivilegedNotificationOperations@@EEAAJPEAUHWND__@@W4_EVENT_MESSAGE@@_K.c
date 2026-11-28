/*
 * XREFs of ?NotifyWindowWithQEvent@CPrivilegedNotificationOperations@@EEAAJPEAUHWND__@@W4_EVENT_MESSAGE@@_K_J@Z @ 0x1800CBB60
 * Callers:
 *     ?SendViewStateToWindow@LegacyViewWrapper@@AEAAX_N@Z @ 0x1800CB148 (-SendViewStateToWindow@LegacyViewWrapper@@AEAAX_N@Z.c)
 *     ?SendVisibilityToWindow@LegacyViewWrapper@@AEAAXW4Visibility@@@Z @ 0x1800CB1D8 (-SendVisibilityToWindow@LegacyViewWrapper@@AEAAXW4Visibility@@@Z.c)
 * Callees:
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ @ 0x18006E8F4 (-TakeIamAccess@IamAccess@@QEAA-AVSyncIamAccess@1@XZ.c)
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ @ 0x1800CC618 (--1SyncIamAccess@IamAccess@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPrivilegedNotificationOperations::NotifyWindowWithQEvent(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rbx
  __int64 v8; // rdi
  unsigned int v9; // ebx
  int Error; // eax
  RTL_SRWLOCK *v12; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+28h] [rbp-50h]
  _DWORD v14[5]; // [rsp+2Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = 0;
  v6 = a5;
  v8 = a3;
  v14[0] = 624;
  v14[1] = 1;
  v14[2] = 625;
  v14[3] = 2;
  v14[4] = 627;
  if ( !a3 )
    v6 = a5 | 0x10;
  IamAccess::TakeIamAccess(*(RTL_SRWLOCK **)(a1 + 40), &v12);
  if ( (unsigned int)SendEventMessage(a2, (unsigned int)v14[2 * v8], a4, v6) )
  {
    v9 = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v9 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
        (const char *)(unsigned int)Error,
        (int)v12);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess((IamAccess::SyncIamAccess *)&v12);
  return v9;
}

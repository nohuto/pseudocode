/*
 * XREFs of ?MaximizeWindow@CPrivilegedArrangementOperations@@EEAAJPEAUHWND__@@@Z @ 0x1804A7E70
 * Callers:
 *     <none>
 * Callees:
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ @ 0x18006E8F4 (-TakeIamAccess@IamAccess@@QEAA-AVSyncIamAccess@1@XZ.c)
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ @ 0x1800CC618 (--1SyncIamAccess@IamAccess@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrivilegedArrangementOperations::MaximizeWindow(RTL_SRWLOCK **this, HWND a2)
{
  BOOL v3; // eax
  const char *v4; // r9
  unsigned int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  IamAccess::TakeIamAccess(this[5], &v8);
  v3 = PostMessageW(a2, 0x112u, 0xF030uLL, -1LL);
  LastError = 0;
  if ( !v3 )
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x140,
                  (__int64)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v4);
  IamAccess::SyncIamAccess::~SyncIamAccess(&v8);
  return LastError;
}

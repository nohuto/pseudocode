/*
 * XREFs of ?EnableShellWindowManagementBehavior@CPrivilegedTabletModeOperations@@EEAAJKK@Z @ 0x1800CD4F0
 * Callers:
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x18010744C (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ @ 0x18006E8F4 (-TakeIamAccess@IamAccess@@QEAA-AVSyncIamAccess@1@XZ.c)
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ @ 0x1800CC618 (--1SyncIamAccess@IamAccess@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CPrivilegedTabletModeOperations::EnableShellWindowManagementBehavior(
        RTL_SRWLOCK **this,
        unsigned int a2,
        unsigned int a3)
{
  int v5; // eax
  const char *v6; // r9
  unsigned int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  IamAccess::TakeIamAccess(this[5], &v10);
  v5 = EnableShellWindowManagementBehavior(a2, a3);
  LastError = 0;
  if ( !v5 )
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x170,
                  (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v6);
  IamAccess::SyncIamAccess::~SyncIamAccess(&v10);
  return LastError;
}

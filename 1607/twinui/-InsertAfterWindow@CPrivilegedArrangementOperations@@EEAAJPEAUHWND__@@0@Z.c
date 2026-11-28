/*
 * XREFs of ?InsertAfterWindow@CPrivilegedArrangementOperations@@EEAAJPEAUHWND__@@0@Z @ 0x18005C290
 * Callers:
 *     ?PrivilegedInsertAfterWindow@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@0@Z @ 0x18005C120 (-PrivilegedInsertAfterWindow@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ @ 0x18006E8F4 (-TakeIamAccess@IamAccess@@QEAA-AVSyncIamAccess@1@XZ.c)
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ @ 0x1800CC618 (--1SyncIamAccess@IamAccess@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CPrivilegedArrangementOperations::InsertAfterWindow(
        CPrivilegedArrangementOperations *this,
        HWND a2,
        HWND a3)
{
  unsigned int LastError; // esi
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v9; // [rsp+50h] [rbp+8h] BYREF

  IamAccess::TakeIamAccess(*((_QWORD *)this + 5), &v9);
  LastError = 0;
  if ( !SetWindowPos(a2, a3, 0, 0, 0, 0, 0x4013u) )
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x14B,
                  (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v6);
  IamAccess::SyncIamAccess::~SyncIamAccess((IamAccess::SyncIamAccess *)&v9);
  return LastError;
}

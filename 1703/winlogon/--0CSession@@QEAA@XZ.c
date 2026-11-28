/*
 * XREFs of ??0CSession@@QEAA@XZ @ 0x140012A64
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400098B0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

CSession *__fastcall CSession::CSession(CSession *this)
{
  char *v2; // rcx
  ULONG SessionId; // ecx
  CSession *result; // rax

  *(_QWORD *)this = &CDataStoreObject::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 14) = 0;
  v2 = (char *)this + 64;
  *(_QWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 1) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)v2);
  *((_DWORD *)this + 42) = 0;
  *(_QWORD *)this = &CSession::`vftable';
  SessionId = NtCurrentPeb()->SessionId;
  result = this;
  *((_DWORD *)this + 60) = -1;
  *((_DWORD *)this + 22) = SessionId;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 43) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 0;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  return result;
}

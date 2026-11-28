/*
 * XREFs of ?AllocateAdminSid@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180059A24
 * Callers:
 *     ??0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059CB0 (--0CUtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F6A14 (-CheckRpcCallerIsAdmin@CUtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D2F2C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::AllocateAdminSid(
        Microsoft::Diagnostics::CUtcApiManager *this)
{
  PSID *Sid; // rdi
  void *v2; // rsi
  NTSTATUS v3; // eax
  DWORD LastError; // ebx
  ULONG SubAuthority2; // [rsp+20h] [rbp-58h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = (PSID *)((char *)this + 320);
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v2 = (void *)*((_QWORD *)this + 40);
  if ( v2 )
  {
    LastError = GetLastError();
    LocalFree(v2);
    SetLastError(LastError);
  }
  *Sid = 0LL;
  v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, Sid);
  if ( v3 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x7F5,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)(unsigned int)v3,
             SubAuthority2);
  else
    return 0LL;
}

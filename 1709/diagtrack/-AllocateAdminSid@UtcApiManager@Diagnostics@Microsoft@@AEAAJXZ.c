/*
 * XREFs of ?AllocateAdminSid@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2BCC
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1E54 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2DE4 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800376D8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::AllocateAdminSid(Microsoft::Diagnostics::UtcApiManager *this)
{
  PSID *Sid; // rdi
  void *v2; // rsi
  DWORD LastError; // ebx
  NTSTATUS v4; // eax
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = (PSID *)((char *)this + 480);
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v2 = (void *)*((_QWORD *)this + 60);
  if ( v2 )
  {
    LastError = GetLastError();
    LocalFree(v2);
    SetLastError(LastError);
  }
  *Sid = 0LL;
  v4 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, Sid);
  if ( v4 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xAD7,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)(unsigned int)v4);
}

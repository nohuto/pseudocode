/*
 * XREFs of ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180033084
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800340B0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StopDiagTrackService()
{
  SC_HANDLE v0; // rax
  const char *v1; // r9
  SC_HANDLE v2; // rdi
  unsigned int v3; // esi
  SC_HANDLE v4; // rbx
  signed int LastError; // eax
  bool v6; // zf
  const char *v7; // r9
  __int64 v8; // rdx
  int v9; // esi
  unsigned int v10; // eax
  _SERVICE_STATUS ServiceStatus; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v0 = OpenSCManagerW(0LL, 0LL, 1u);
  v2 = v0;
  if ( !v0 )
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x401,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v1);
  v4 = OpenServiceW(v0, L"diagtrack", 0x24u);
  if ( !v4 )
  {
    LastError = GetLastError();
    v6 = LastError == 1060;
    goto LABEL_5;
  }
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  if ( !QueryServiceStatus(v4, &ServiceStatus) )
  {
    v8 = 1038LL;
LABEL_20:
    v10 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            v7);
LABEL_21:
    v3 = v10;
    goto LABEL_22;
  }
  if ( ServiceStatus.dwCurrentState == 1 )
    goto LABEL_6;
  if ( ControlService(v4, 1u, &ServiceStatus) )
  {
    v9 = 0;
    while ( 1 )
    {
      Sleep(0x3E8u);
      if ( !QueryServiceStatus(v4, &ServiceStatus) )
        break;
      if ( ServiceStatus.dwCurrentState == 1 )
        goto LABEL_6;
      if ( (unsigned int)++v9 >= 5 )
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x42A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                (const char *)0x5B4);
        goto LABEL_21;
      }
    }
    v8 = 1057LL;
    goto LABEL_20;
  }
  LastError = GetLastError();
  v6 = LastError == 1062;
LABEL_5:
  v3 = LastError;
  if ( !v6 )
  {
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_22;
  }
LABEL_6:
  v3 = 0;
LABEL_22:
  if ( v4 )
    CloseServiceHandle(v4);
  CloseServiceHandle(v2);
  return v3;
}

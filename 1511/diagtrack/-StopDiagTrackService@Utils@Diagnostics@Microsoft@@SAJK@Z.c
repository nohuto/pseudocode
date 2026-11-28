/*
 * XREFs of ?StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x1800BA68C
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?InternalClose@?$HandleT@UServiceHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800BA4F0 (-InternalClose@-$HandleT@UServiceHandleTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::StopDiagTrackService()
{
  SC_HANDLE v0; // rax
  const char *v1; // r9
  unsigned int LastErrorPreRelease; // ebx
  SC_HANDLE v3; // rax
  signed int LastError; // eax
  bool v5; // zf
  const char *v6; // r9
  __int64 v7; // rdx
  int v8; // ebx
  unsigned int v9; // eax
  int v10; // eax
  int v11; // eax
  void **v13; // [rsp+20h] [rbp-50h] BYREF
  SC_HANDLE hService; // [rsp+28h] [rbp-48h]
  void **v15; // [rsp+30h] [rbp-40h] BYREF
  SC_HANDLE v16; // [rsp+38h] [rbp-38h]
  _SERVICE_STATUS ServiceStatus; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v0 = OpenSCManagerW(0LL, 0LL, 1u);
  v16 = v0;
  v15 = &Microsoft::WRL::Wrappers::HandleT<ServiceHandleTraits>::`vftable';
  if ( !v0 )
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x125B,
                            (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                            v1);
    goto LABEL_28;
  }
  v3 = OpenServiceW(v0, L"diagtrack", 0x24u);
  v13 = &Microsoft::WRL::Wrappers::HandleT<ServiceHandleTraits>::`vftable';
  hService = v3;
  if ( !v3 )
  {
    LastError = GetLastError();
    v5 = LastError == 1060;
    goto LABEL_5;
  }
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  if ( !QueryServiceStatus(v3, &ServiceStatus) )
  {
    v7 = 4712LL;
LABEL_20:
    v9 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)v7,
           (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
           v6);
LABEL_21:
    LastErrorPreRelease = v9;
    goto LABEL_22;
  }
  if ( ServiceStatus.dwCurrentState == 1 )
    goto LABEL_6;
  if ( ControlService(hService, 1u, &ServiceStatus) )
  {
    v8 = 0;
    while ( 1 )
    {
      Sleep(0x3E8u);
      if ( !QueryServiceStatus(hService, &ServiceStatus) )
        break;
      if ( ServiceStatus.dwCurrentState == 1 )
        goto LABEL_6;
      if ( (unsigned int)++v8 >= 5 )
      {
        v9 = wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0x1284,
               (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
               (const char *)0x5B4);
        goto LABEL_21;
      }
    }
    v7 = 4731LL;
    goto LABEL_20;
  }
  LastError = GetLastError();
  v5 = LastError == 1062;
LABEL_5:
  LastErrorPreRelease = LastError;
  if ( !v5 )
  {
    if ( LastError > 0 )
      LastErrorPreRelease = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_22;
  }
LABEL_6:
  LastErrorPreRelease = 0;
LABEL_22:
  v13 = &Microsoft::WRL::Wrappers::HandleT<ServiceHandleTraits>::`vftable';
  if ( hService )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<ServiceHandleTraits>::InternalClose((__int64)&v13) )
    {
      v10 = GetLastError();
      if ( v10 > 0 )
        v10 = (unsigned __int16)v10 | 0x80070000;
      RaiseException(v10, 1u, 0, 0LL);
      __debugbreak();
    }
    hService = 0LL;
  }
LABEL_28:
  v15 = &Microsoft::WRL::Wrappers::HandleT<ServiceHandleTraits>::`vftable';
  if ( v16 && !Microsoft::WRL::Wrappers::HandleT<ServiceHandleTraits>::InternalClose((__int64)&v15) )
  {
    v11 = GetLastError();
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    RaiseException(v11, 1u, 0, 0LL);
    __debugbreak();
  }
  return LastErrorPreRelease;
}

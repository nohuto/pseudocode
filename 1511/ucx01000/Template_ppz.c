/*
 * XREFs of Template_ppz @ 0x1C0016E04
 * Callers:
 *     RootHub_EvtCleanupCallback @ 0x1C0003BA0 (RootHub_EvtCleanupCallback.c)
 *     _UcxRootHubCreate @ 0x1C0003C10 (_UcxRootHubCreate.c)
 *     RootHub_PortChanged @ 0x1C0003F40 (RootHub_PortChanged.c)
 *     RootHub_Pdo_EvtD0Exit @ 0x1C0005970 (RootHub_Pdo_EvtD0Exit.c)
 *     Etw_UcxDeviceRundown @ 0x1C0017E90 (Etw_UcxDeviceRundown.c)
 *     Etw_UcxRootHubPrepare @ 0x1C0018420 (Etw_UcxRootHubPrepare.c)
 *     Etw_UcxRootHubRelease @ 0x1C00185E0 (Etw_UcxRootHubRelease.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 */

NTSTATUS Template_ppz(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  __int64 v3; // rax
  int v4; // ecx
  const wchar_t *v5; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-40h] BYREF
  va_list v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-28h]
  const wchar_t *v10; // [rsp+50h] [rbp-20h]
  int v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  __int64 v13; // [rsp+98h] [rbp+28h] BYREF
  va_list va; // [rsp+98h] [rbp+28h]
  __int64 v15; // [rsp+A0h] [rbp+30h] BYREF
  va_list va1; // [rsp+A0h] [rbp+30h]
  const wchar_t *v17; // [rsp+A8h] [rbp+38h]
  va_list va2; // [rsp+B0h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v17 = va_arg(va2, const wchar_t *);
  va_copy((va_list)UserData.Ptr, va);
  va_copy(v8, va1);
  *(_QWORD *)&UserData.Size = 8LL;
  v9 = 8LL;
  if ( v17 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v17[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v11 = v4;
  v12 = 0;
  v5 = L"NULL";
  if ( v17 )
    v5 = v17;
  v10 = v5;
  return EtwWrite(Microsoft_Windows_USB_UCXHandle, a2, a3, 3u, &UserData);
}

/*
 * XREFs of WPP_SF_dqSS @ 0x1804EA4F8
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1804E68C0 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_dqSS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  const wchar_t *v11; // r9
  const wchar_t *v12; // r8
  __int64 v13; // rcx
  int v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = a4;
  v8 = -1LL;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a7[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = L"NULL";
  v12 = L"NULL";
  if ( a7 )
    v12 = a7;
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( a6 )
    v11 = a6;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
           0x14u,
           &v15,
           4LL,
           &a5,
           8LL,
           v11,
           2 * v13,
           v12,
           2 * v10,
           0LL);
}

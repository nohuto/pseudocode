/*
 * XREFs of AllocateGlobalRecorderLog @ 0x1C00233A0
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0022EC0 (HidRegisterMinidriver.c)
 * Callees:
 *     RtlStringCchCopyA @ 0x1C00076CC (RtlStringCchCopyA.c)
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C000D570 (TraceLoggingWppRecorderFailed.c)
 */

void AllocateGlobalRecorderLog()
{
  size_t v0; // rdx
  int v1; // eax
  ULONGLONG v2; // rdx
  int v3; // [rsp+20h] [rbp-40h] BYREF
  char v4; // [rsp+24h] [rbp-3Ch]
  _DWORD v5[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h]
  char v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+44h] [rbp-1Ch]
  char pszDest[16]; // [rsp+48h] [rbp-18h] BYREF

  v3 = 8;
  v4 = 0;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &v3);
  v6 = 0LL;
  v5[1] = 0;
  v5[0] = 48;
  v5[3] = 200;
  pszDest[0] = 0;
  v8 = 16;
  v7 = 0;
  v5[2] = 512;
  RtlStringCchCopyA(pszDest, v0, "DriverGlobal");
  v1 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, v5, &WPP_MAIN_CB.DeviceQueue);
  if ( v1 < 0 )
  {
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)(unsigned int)v1, v2);
    *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = 0LL;
  }
}

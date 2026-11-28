/*
 * XREFs of AllocateDeviceRecorderLog @ 0x1C002097C
 * Callers:
 *     HidpAddDevice @ 0x1C00202F0 (HidpAddDevice.c)
 * Callees:
 *     RtlStringCchPrintfA @ 0x1C00058B8 (RtlStringCchPrintfA.c)
 *     WStrLen @ 0x1C0006670 (WStrLen.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     __security_check_cookie @ 0x1C0007860 (__security_check_cookie.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C000D570 (TraceLoggingWppRecorderFailed.c)
 */

__int64 __fastcall AllocateDeviceRecorderLog(_QWORD *a1)
{
  unsigned int v2; // eax
  size_t v3; // rdx
  __int64 result; // rax
  int v5; // edx
  unsigned int v6; // ebx
  ULONGLONG v7; // rdx
  _DWORD v8[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-38h]
  char v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]
  char pszDest[16]; // [rsp+60h] [rbp-28h] BYREF

  v9 = 0LL;
  v8[1] = 0;
  v8[0] = 48;
  v11 = 16;
  pszDest[0] = 0;
  v10 = 0;
  v8[2] = 4096;
  v8[3] = 819;
  v2 = WStrLen(L"\\Device\\_");
  RtlStringCchPrintfA(pszDest, v3, "%ws", a1[28] + 2LL * v2);
  result = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, v8, a1 + 78);
  v6 = result;
  if ( (int)result < 0 )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      v5,
      2,
      28,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      a1[4],
      result);
    TraceLoggingWppRecorderFailed((const struct _TlgProvider_t *)v6, v7);
    result = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
    a1[78] = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
  }
  return result;
}

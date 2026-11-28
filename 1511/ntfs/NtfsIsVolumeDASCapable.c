/*
 * XREFs of NtfsIsVolumeDASCapable @ 0x1C019D2A4
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 */

bool __fastcall NtfsIsVolumeDASCapable(__int64 a1, __int64 a2)
{
  bool v4; // bl
  __int64 v6; // [rsp+20h] [rbp-68h]
  ULONG_PTR v7; // [rsp+50h] [rbp-38h] BYREF
  _DWORD v8[4]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v9; // [rsp+68h] [rbp-20h] BYREF
  __int64 v10; // [rsp+70h] [rbp-18h]

  v7 = 0LL;
  v4 = 0;
  v8[2] = 0;
  v9 = 0LL;
  v10 = 0LL;
  v8[1] = 0;
  v8[0] = 55;
  if ( (int)NtfsDeviceIoControl(a2, *(_DEVICE_OBJECT **)(a1 + 208), 0x2D1400u, 0, v8, 0xCu, &v9, 0x10u, &v7) >= 0
    && v7 == 16 )
  {
    v4 = (v10 & 1) != 0;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a2 || (*(_DWORD *)(a2 + 12) & 0x100000) == 0) )
  {
    LODWORD(v6) = v4;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
      a1,
      v6);
  }
  return v4;
}

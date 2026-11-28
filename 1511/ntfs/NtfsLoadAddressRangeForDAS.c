/*
 * XREFs of NtfsLoadAddressRangeForDAS @ 0x1C019D3F4
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C0038038 (WPP_SF_qqq.c)
 *     NtfsDeviceIoControl @ 0x1C00FC5D8 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsLoadAddressRangeForDAS(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // [rsp+50h] [rbp-68h]
  ULONG_PTR v6; // [rsp+58h] [rbp-60h] BYREF
  _DWORD v7[4]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v8; // [rsp+70h] [rbp-48h]
  int v9; // [rsp+78h] [rbp-40h]
  _OWORD v10[2]; // [rsp+80h] [rbp-38h] BYREF

  v6 = 0LL;
  v7[3] = 0;
  v8 = 0LL;
  v9 = 0;
  memset(v10, 0, sizeof(v10));
  v7[0] = 28;
  v7[1] = -2147483631;
  v7[2] = 1;
  result = NtfsDeviceIoControl(a2, *(_DEVICE_OBJECT **)(a1 + 208), 0x2D9404u, 0, v7, 0x1Cu, v10, 0x20u, &v6);
  v5 = result;
  if ( (int)result < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a2, result, 1189476);
    NtfsRaiseStatusInternal(a2, v5, 0, 0, 1189476LL);
  }
  if ( v6 < 0x20 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a2, -1073741822, 1189481);
    NtfsRaiseStatusInternal(a2, -1073741822, 0, 0, 1189481LL);
  }
  if ( HIDWORD(v10[0]) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a2, -1073741822, 1189494);
    NtfsRaiseStatusInternal(a2, -1073741822, 0, 0, 1189494LL);
  }
  *(_OWORD *)(a1 + 9664) = v10[0];
  *(_OWORD *)(a1 + 9680) = v10[1];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a2 || (*(_DWORD *)(a2 + 12) & 0x100000) == 0) )
    {
      result = WPP_SF_qqq(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0xFu,
                 (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
                 a1,
                 *(_QWORD *)(a1 + 9680),
                 *(_QWORD *)(a1 + 9688));
    }
  }
  *(_DWORD *)(a1 + 24) |= 0x40000u;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a2 || (*(_DWORD *)(a2 + 12) & 0x100000) == 0) )
    {
      return WPP_SF_q(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x10u,
               (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
               a1);
    }
  }
  return result;
}

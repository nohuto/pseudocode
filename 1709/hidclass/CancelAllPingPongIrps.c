/*
 * XREFs of CancelAllPingPongIrps @ 0x1C00045E8
 * Callers:
 *     HidpFdoPower @ 0x1C0003D30 (HidpFdoPower.c)
 *     DestroyPingPongs @ 0x1C00110A0 (DestroyPingPongs.c)
 *     HidpQueryDeviceRelations @ 0x1C00274E0 (HidpQueryDeviceRelations.c)
 *     HidpFdoPnp @ 0x1C0027D80 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000746C (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0011A98 (WPP_RECORDER_SF_qq.c)
 */

char __fastcall CancelAllPingPongIrps(__int64 a1)
{
  _UNKNOWN **v1; // rax
  unsigned int i; // esi
  __int64 v4; // rbp
  unsigned int j; // esi
  __int64 v6; // rbp
  int v7; // edx
  unsigned int k; // esi
  __int64 v9; // rbp
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  v1 = &retaddr;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    LOBYTE(v1) = WPP_RECORDER_SF_(
                   WPP_GLOBAL_Control->DeviceExtension,
                   5,
                   5,
                   34,
                   (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids);
  for ( i = 0; i < *(_DWORD *)(a1 + 160); ++i )
  {
    v4 = *(_QWORD *)(a1 + 168) + 224LL * i;
    _InterlockedAdd((volatile signed __int32 *)(v4 + 24), 1u);
    LOBYTE(v1) = KeCancelTimer((PKTIMER)(v4 + 88));
    if ( (_BYTE)v1 == 1 )
    {
      KeSetEvent((PRKEVENT)(v4 + 32), 0, 0);
      LOBYTE(v1) = KeSetEvent((PRKEVENT)(v4 + 56), 0, 0);
    }
  }
  for ( j = 0; j < *(_DWORD *)(a1 + 160); ++j )
  {
    v6 = *(_QWORD *)(a1 + 168) + 224LL * j;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 616),
        5,
        5,
        35,
        (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
        *(_QWORD *)a1,
        *(_QWORD *)(v6 + 8));
    KeWaitForSingleObject((PVOID)(v6 + 32), Executive, 0, 0, 0LL);
    LOBYTE(v1) = IoCancelIrp(*(PIRP *)(v6 + 8));
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v7) = 5;
      LOBYTE(v1) = WPP_RECORDER_SF_qdq(
                     *(_QWORD *)(a1 + 616),
                     v7,
                     5,
                     36,
                     (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
                     *(_QWORD *)a1,
                     (char)v1,
                     *(_QWORD *)(v6 + 8));
    }
  }
  for ( k = 0; k < *(_DWORD *)(a1 + 160); ++k )
  {
    v9 = *(_QWORD *)(a1 + 168) + 224LL * k;
    KeWaitForSingleObject((PVOID)(v9 + 56), Executive, 0, 0, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
    LOBYTE(v1) = (_BYTE)WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      LOBYTE(v1) = WPP_RECORDER_SF_qq(
                     *(_QWORD *)(a1 + 616),
                     5,
                     5,
                     37,
                     (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
                     *(_QWORD *)a1,
                     *(_QWORD *)(v9 + 8));
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 208), 1);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    LOBYTE(v1) = WPP_RECORDER_SF_(
                   WPP_GLOBAL_Control->DeviceExtension,
                   5,
                   5,
                   38,
                   (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids);
  return (char)v1;
}

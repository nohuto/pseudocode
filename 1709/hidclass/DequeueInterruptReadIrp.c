/*
 * XREFs of DequeueInterruptReadIrp @ 0x1C0011DD8
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001110 (HidpIrpMajorClose.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C000FA04 (CompleteAllPendingReadsForPdo.c)
 *     HidpProcessInterruptReport @ 0x1C00113F8 (HidpProcessInterruptReport.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 */

__int64 *__fastcall DequeueInterruptReadIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 *v3; // rbx
  __int64 **v5; // rcx
  __int64 *v6; // rbx
  __int64 *v7; // rax
  _QWORD *v8; // rax

  v2 = a2;
  v3 = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      15,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
  }
  v5 = (__int64 **)(v2 + 24);
  do
  {
    if ( *v5 == (__int64 *)v5 )
      break;
    v6 = *v5;
    if ( (__int64 **)(*v5)[1] == v5 )
    {
      v7 = (__int64 *)*v6;
      if ( *(__int64 **)(*v6 + 8) == v6 )
        continue;
    }
    __fastfail(3u);
    *v5 = v7;
    v3 = v6 - 21;
    v7[1] = (__int64)v5;
    if ( _InterlockedExchange64(v3 + 13, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
    }
    else
    {
      v8 = v3 + 21;
      v3 = 0LL;
      v8[1] = v8;
      *v8 = v8;
    }
  }
  while ( !v3 );
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      5,
      16,
      (__int64)&WPP_bf26937aaa2e32ff2ff2f7b0f17f8895_Traceguids);
  }
  return v3;
}

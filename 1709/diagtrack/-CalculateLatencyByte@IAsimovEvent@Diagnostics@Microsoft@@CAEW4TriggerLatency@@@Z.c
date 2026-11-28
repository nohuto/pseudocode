/*
 * XREFs of ?CalculateLatencyByte@IAsimovEvent@Diagnostics@Microsoft@@CAEW4TriggerLatency@@@Z @ 0x18004C96C
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::CalculateLatencyByte(char a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
    return 1;
  if ( a1 == 1 )
    return 3;
  if ( a1 != 2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  return 2;
}

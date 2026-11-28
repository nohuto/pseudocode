/*
 * XREFs of ?CalculateSubStoreSize@CRingBufferEventStore@Diagnostics@Microsoft@@CAKKW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800137C4
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x1800129EC (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::CalculateSubStoreSize(int a1, char a2, char a3)
{
  double v3; // xmm0_8
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( a2 != 1 )
      goto LABEL_12;
  }
  else
  {
    if ( !a3 )
    {
      v3 = (double)a1 * 0.75;
      return (unsigned int)(int)v3;
    }
    if ( a3 == 1 )
    {
      v3 = (double)a1 * 0.015;
      return (unsigned int)(int)v3;
    }
  }
  if ( !a3 )
  {
    v3 = (double)a1 * 0.19;
    return (unsigned int)(int)v3;
  }
  if ( a3 != 1 )
  {
LABEL_12:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x271,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)0x80070057LL,
      v5);
    JUMPOUT(0x18009F352LL);
  }
  v3 = (double)a1 * 0.045;
  return (unsigned int)(int)v3;
}

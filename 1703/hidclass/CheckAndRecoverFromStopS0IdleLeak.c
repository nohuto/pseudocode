/*
 * XREFs of CheckAndRecoverFromStopS0IdleLeak @ 0x1C00179C4
 * Callers:
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qdql @ 0x1C0018548 (WPP_RECORDER_SF_qdql_ea_1C0018548.c)
 */

__int64 __fastcall CheckAndRecoverFromStopS0IdleLeak(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 264);
  if ( (_DWORD)result )
  {
    result = WPP_RECORDER_SF_qdql(*(_QWORD *)(a1 + 592), a2, *(_QWORD *)(a2 + 64), a4);
    while ( *(int *)(a2 + 264) > 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 264));
      result = HidpFdoReleasePoFxPowerReferenceWithTag(a1, 16, 0);
    }
  }
  return result;
}

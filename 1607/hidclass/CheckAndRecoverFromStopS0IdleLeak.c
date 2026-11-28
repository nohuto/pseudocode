/*
 * XREFs of CheckAndRecoverFromStopS0IdleLeak @ 0x1C0013CD4
 * Callers:
 *     HidpPdoPnp @ 0x1C0021810 (HidpPdoPnp.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0014050 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qql @ 0x1C00145B4 (WPP_RECORDER_SF_qql_ea_1C00145B4.c)
 */

__int64 __fastcall CheckAndRecoverFromStopS0IdleLeak(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 168);
  if ( (_DWORD)result )
  {
    result = WPP_RECORDER_SF_qql(*(_QWORD *)(a1 + 592), a2, a3, a4);
    while ( *(int *)(a2 + 168) > 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 168));
      result = HidpFdoReleasePoFxPowerReferenceWithTag(a1, 16LL);
    }
  }
  return result;
}

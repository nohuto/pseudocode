/*
 * XREFs of UQoSDeletePolicyByNameInternal @ 0x1C014A84C
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C01473E8 (EQoSDispatchIoctl.c)
 *     UQoSDeletePolicyByName @ 0x1C014A840 (UQoSDeletePolicyByName.c)
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00B6304 (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_dZZ @ 0x1C014B1EC (WPP_SF_dZZ.c)
 */

__int64 __fastcall UQoSDeletePolicyByNameInternal(__int64 a1, __int64 *a2)
{
  unsigned int active; // ebx
  int v5; // r8d

  active = EQoSDeleteActiveStoreNetPolicy(a1, 1, a2);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZ(*((_QWORD *)WPP_GLOBAL_Control + 3), a1 + 40, v5, active, a1 + 40, (__int64)a2);
  }
  return active;
}

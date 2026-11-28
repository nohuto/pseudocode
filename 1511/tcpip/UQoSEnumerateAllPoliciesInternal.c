/*
 * XREFs of UQoSEnumerateAllPoliciesInternal @ 0x1C014A958
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C01473E8 (EQoSDispatchIoctl.c)
 *     UQoSEnumerateAllPolicies @ 0x1C014A930 (UQoSEnumerateAllPolicies.c)
 * Callees:
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C014831C (EQoSQueryAllActiveStoreNetPolicies.c)
 *     WPP_SF_dZDDDD @ 0x1C014B0E0 (WPP_SF_dZDDDD.c)
 */

__int64 __fastcall UQoSEnumerateAllPoliciesInternal(__int64 a1, int a2, __int64 a3, unsigned int *a4, _DWORD *a5)
{
  unsigned int v5; // ebp
  char v7; // si
  unsigned int active; // edi
  int v10; // r8d
  __int64 v11; // rcx

  v5 = *a4;
  v7 = a2;
  active = EQoSQueryAllActiveStoreNetPolicies(a1, (a2 & 2) != 0, (a2 & 4) != 0, a2 < 0, a3, a4, a5);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v11 = 0LL;
    if ( a1 )
      v11 = a1 + 40;
    WPP_SF_dZDDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)WPP_GLOBAL_Control, v10, active, v11, v7, v5, *a4, *a5);
  }
  return active;
}

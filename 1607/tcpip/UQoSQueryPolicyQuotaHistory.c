/*
 * XREFs of UQoSQueryPolicyQuotaHistory @ 0x1C0154DF0
 * Callers:
 *     <none>
 * Callees:
 *     EQoSQueryPolicyQuotaHistory @ 0x1C0152634 (EQoSQueryPolicyQuotaHistory.c)
 *     WPP_SF_dZqxDD @ 0x1C01558A4 (WPP_SF_dZqxDD.c)
 */

__int64 __fastcall UQoSQueryPolicyQuotaHistory(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _DWORD *a5, _DWORD *a6)
{
  char v7; // si
  unsigned int v9; // ebx
  int v10; // r8d

  v7 = a2;
  v9 = EQoSQueryPolicyQuotaHistory(a2, *(_QWORD *)(a1 + 56), (__int64)a4, (__int64)a5, (__int64)a6);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZqxDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a1 + 56) + 40,
      v10,
      v9,
      *(_QWORD *)(a1 + 56) + 40LL,
      v7,
      *a4,
      *a5,
      *a6);
  }
  return v9;
}

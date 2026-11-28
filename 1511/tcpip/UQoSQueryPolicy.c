/*
 * XREFs of UQoSQueryPolicy @ 0x1C014AB20
 * Callers:
 *     <none>
 * Callees:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C0148160 (EQoSQueryActiveStoreNetPolicy.c)
 *     WPP_SF_dZqDDD @ 0x1C014B6B0 (WPP_SF_dZqDDD.c)
 */

__int64 __fastcall UQoSQueryPolicy(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5, unsigned int *a6)
{
  char v6; // bp
  unsigned int v9; // r15d
  unsigned int active; // ebx
  int v11; // r8d

  v6 = a2;
  v9 = *a6;
  active = EQoSQueryActiveStoreNetPolicy(a2, 0LL, *(_QWORD *)(a1 + 56), (a3 & 2) != 0, (a3 & 4) != 0, a5, a6);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZqDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a1 + 56) + 40,
      v11,
      active,
      *(_QWORD *)(a1 + 56) + 40LL,
      v6,
      a3,
      v9,
      *a6);
  }
  return active;
}

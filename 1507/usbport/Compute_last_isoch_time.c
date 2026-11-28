/*
 * XREFs of Compute_last_isoch_time @ 0x1C00328F0
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001D000 (Allocate_time_for_endpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Compute_last_isoch_time(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // ecx
  int v6; // eax
  __int64 v7; // rdx

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 32LL * a2;
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + v2 + 2064) + 40LL);
  if ( v4 )
  {
    v5 = (unsigned __int16)*(_DWORD *)(v4 + 24);
    v6 = *(unsigned __int16 *)(v4 + 26);
  }
  else
  {
    v7 = *(_QWORD *)(v3 + v2 + 2056);
    if ( !v7 )
      return 6;
    v5 = (unsigned __int16)*(_DWORD *)(v7 + 24);
    v6 = *(unsigned __int16 *)(v7 + 26);
  }
  return (unsigned int)(v6 + v5);
}

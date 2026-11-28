/*
 * XREFs of EQoSpPolicyPossibleIPConflict @ 0x1C0149380
 * Callers:
 *     EQoSpPolicyDetectConflict @ 0x1C0149170 (EQoSpPolicyDetectConflict.c)
 * Callees:
 *     <none>
 */

bool __fastcall EQoSpPolicyPossibleIPConflict(__int16 *a1, __int64 a2)
{
  __int16 v2; // r10
  __int64 v6; // rcx

  v2 = *a1;
  if ( !*a1 || !*(_WORD *)a2 )
    return 1;
  if ( v2 != *(_WORD *)a2 )
    return 0;
  if ( (*((_DWORD *)a1 + 1) & 1) != 0 || (*(_DWORD *)(a2 + 4) & 1) != 0 )
    return 1;
  if ( v2 == 2 )
    return *((_DWORD *)a1 + 2) == *(_DWORD *)(a2 + 8);
  v6 = *((_QWORD *)a1 + 1) - *(_QWORD *)(a2 + 8);
  if ( !v6 )
    v6 = *((_QWORD *)a1 + 2) - *(_QWORD *)(a2 + 16);
  return v6 == 0;
}

/*
 * XREFs of PmTableSignatureCompareRoutine @ 0x1C0019710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmTableSignatureCompareRoutine(_RTL_AVL_TABLE *a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // ecx
  unsigned int v4; // eax

  v3 = a2[6];
  v4 = a3[6];
  if ( v4 > v3 )
    return 0LL;
  else
    return 2 - (unsigned int)(v4 < v3);
}

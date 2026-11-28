/*
 * XREFs of sub_1803696F0 @ 0x1803696F0
 * Callers:
 *     sub_180375380 @ 0x180375380 (sub_180375380.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803696F0(__int64 a1, unsigned int a2, int *a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 < *(_DWORD *)(*(_QWORD *)(a1 - 64) + 24LL) )
    *a3 = *(unsigned __int8 *)(*(_QWORD *)(a1 - 120) + a2) >> 7;
  else
    return (unsigned int)-2147024809;
  return v3;
}

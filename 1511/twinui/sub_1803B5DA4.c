/*
 * XREFs of sub_1803B5DA4 @ 0x1803B5DA4
 * Callers:
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1803B5DA4(__int64 a1)
{
  int v1; // eax
  char v2; // cl

  if ( !*(_DWORD *)(a1 + 216) )
    return 0;
  v1 = *(_DWORD *)(a1 + 212);
  v2 = 1;
  if ( (unsigned int)(v1 - 1) > 1 )
    return 0;
  return v2;
}

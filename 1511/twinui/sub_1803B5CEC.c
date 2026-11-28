/*
 * XREFs of sub_1803B5CEC @ 0x1803B5CEC
 * Callers:
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 *     sub_1803B5340 @ 0x1803B5340 (sub_1803B5340.c)
 *     sub_1803B5E6C @ 0x1803B5E6C (sub_1803B5E6C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B5CEC(__int64 a1)
{
  int v1; // r9d
  unsigned int v2; // edx
  char v3; // r8

  v1 = *(_DWORD *)(a1 + 212);
  v2 = 0;
  if ( (unsigned int)(v1 - 1) <= 1 )
  {
    v3 = 1;
    if ( !*(_DWORD *)(a1 + 216) )
      return 2;
  }
  else
  {
    v3 = 0;
  }
  if ( (unsigned int)(v1 - 4) <= 1 || v3 && *(_DWORD *)(a1 + 216) )
    return 1;
  return v2;
}

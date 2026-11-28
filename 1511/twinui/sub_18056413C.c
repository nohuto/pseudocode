/*
 * XREFs of sub_18056413C @ 0x18056413C
 * Callers:
 *     sub_1805641D0 @ 0x1805641D0 (sub_1805641D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056413C(int *a1, _DWORD *a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    a3 = *a1;
  if ( a3 != *a2 )
  {
    result = 1LL;
    if ( a3 < *a2 )
      return 0xFFFFFFFFLL;
  }
  return result;
}

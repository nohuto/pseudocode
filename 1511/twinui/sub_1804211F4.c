/*
 * XREFs of sub_1804211F4 @ 0x1804211F4
 * Callers:
 *     sub_180411DC0 @ 0x180411DC0 (sub_180411DC0.c)
 *     sub_1804135B0 @ 0x1804135B0 (sub_1804135B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804211F4(__int64 a1, __int64 *a2, _DWORD *a3)
{
  __int64 result; // rax
  int v4; // r9d

  ++*(_DWORD *)(a1 + 88);
  result = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( !a2 )
    return sub_18042139C(result);
  *a2 = result;
  *a3 = v4;
  return result;
}

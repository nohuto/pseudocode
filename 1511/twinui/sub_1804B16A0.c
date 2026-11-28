/*
 * XREFs of sub_1804B16A0 @ 0x1804B16A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B1AA4 @ 0x1804B1AA4 (sub_1804B1AA4.c)
 */

__int64 __fastcall sub_1804B16A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( a3 && *(_DWORD *)(a3 + 16) == 1 && !*(_DWORD *)(a3 + 20) )
    return sub_1804B1AA4(a1 - 48, a3);
  return result;
}

/*
 * XREFs of sub_1805D37E0 @ 0x1805D37E0
 * Callers:
 *     sub_1805D31DC @ 0x1805D31DC (sub_1805D31DC.c)
 *     sub_1805D41F8 @ 0x1805D41F8 (sub_1805D41F8.c)
 * Callees:
 *     sub_1805D3BC0 @ 0x1805D3BC0 (sub_1805D3BC0.c)
 */

__int64 __fastcall sub_1805D37E0(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1805D3BC0(v1 + 16);
  }
  return result;
}

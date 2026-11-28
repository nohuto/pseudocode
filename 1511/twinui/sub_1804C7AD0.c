/*
 * XREFs of sub_1804C7AD0 @ 0x1804C7AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C7B94 @ 0x1804C7B94 (sub_1804C7B94.c)
 *     sub_1804C7E74 @ 0x1804C7E74 (sub_1804C7E74.c)
 */

__int64 __fastcall sub_1804C7AD0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8

  result = sub_1804C7B94();
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 108) = 0;
    *(_DWORD *)(a1 + 100) = 4;
    return sub_1804C7E74(a1, v3, v4);
  }
  return result;
}

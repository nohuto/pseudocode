/*
 * XREFs of sub_18047DD6C @ 0x18047DD6C
 * Callers:
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 *     sub_180486A40 @ 0x180486A40 (sub_180486A40.c)
 *     sub_1804870A0 @ 0x1804870A0 (sub_1804870A0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18047DD6C(__int64 a1)
{
  _DWORD *v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_DWORD **)(a1 + 416);
  result = 0LL;
  if ( *v1 == 3 )
    return v1[28] == 0;
  return result;
}

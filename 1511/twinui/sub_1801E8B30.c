/*
 * XREFs of sub_1801E8B30 @ 0x1801E8B30
 * Callers:
 *     sub_1801E7AC8 @ 0x1801E7AC8 (sub_1801E7AC8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E982C @ 0x1801E982C (sub_1801E982C.c)
 *     sub_1801EA564 @ 0x1801EA564 (sub_1801EA564.c)
 */

__int64 __fastcall sub_1801E8B30(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 + 128;
  sub_180008184((__int64 *)(a1 + 128));
  result = sub_1801E982C(v1);
  if ( (int)result >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 136));
    return sub_1801EA564(a1 + 136);
  }
  return result;
}

/*
 * XREFs of sub_18053BD20 @ 0x18053BD20
 * Callers:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 *     sub_18051B250 @ 0x18051B250 (sub_18051B250.c)
 *     sub_18053ABA4 @ 0x18053ABA4 (sub_18053ABA4.c)
 *     sub_18053B878 @ 0x18053B878 (sub_18053B878.c)
 * Callees:
 *     sub_18053C414 @ 0x18053C414 (sub_18053C414.c)
 */

__int64 __fastcall sub_18053BD20(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // eax
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  if ( !v1 || !*(_BYTE *)(v1 + 76) )
    v2 = 1;
  result = sub_18053C414(v2);
  *(_DWORD *)(a1 + 96) = result;
  return result;
}

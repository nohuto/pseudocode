/*
 * XREFs of sub_1802C8CB0 @ 0x1802C8CB0
 * Callers:
 *     sub_180147DA0 @ 0x180147DA0 (sub_180147DA0.c)
 *     sub_1802C8810 @ 0x1802C8810 (sub_1802C8810.c)
 * Callees:
 *     sub_1802C8CFC @ 0x1802C8CFC (sub_1802C8CFC.c)
 */

__int64 __fastcall sub_1802C8CB0(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int8 v3; // bl
  bool v4; // zf

  v1 = *(_QWORD *)(a1 + 88);
  v3 = 0;
  while ( v1 )
  {
    v4 = (unsigned __int8)sub_1802C8CFC(a1, v1 - 1) == 0;
    v1 = *(_QWORD *)(a1 + 88);
    if ( !v4 )
      v3 = 1;
  }
  return v3;
}

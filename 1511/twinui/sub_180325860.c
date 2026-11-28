/*
 * XREFs of sub_180325860 @ 0x180325860
 * Callers:
 *     sub_18032569C @ 0x18032569C (sub_18032569C.c)
 * Callees:
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 *     sub_18032FA90 @ 0x18032FA90 (sub_18032FA90.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 */

__int64 __fastcall sub_180325860(__int64 **a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // r8d
  char v6; // al

  v3 = *a3;
  v4 = **a1;
  sub_180326214(*(_QWORD *)v4);
  if ( !v6 )
    sub_180331014(v3, **(_DWORD **)(v4 + 8), v5, 0, 1);
  sub_18032FA90(v3 + 200);
  return 1LL;
}

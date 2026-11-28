/*
 * XREFs of sub_1C0008134 @ 0x1C0008134
 * Callers:
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C003A4CC @ 0x1C003A4CC (sub_1C003A4CC.c)
 *     sub_1C003A984 @ 0x1C003A984 (sub_1C003A984.c)
 *     sub_1C003E030 @ 0x1C003E030 (sub_1C003E030.c)
 *     sub_1C003F9E8 @ 0x1C003F9E8 (sub_1C003F9E8.c)
 *     sub_1C003FDE8 @ 0x1C003FDE8 (sub_1C003FDE8.c)
 *     sub_1C003FEAC @ 0x1C003FEAC (sub_1C003FEAC.c)
 * Callees:
 *     sub_1C00082E0 @ 0x1C00082E0 (sub_1C00082E0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

char __fastcall sub_1C0008134(__int64 a1)
{
  ULONG_PTR v1; // rbx
  char result; // al

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  result = sub_1C00082E0();
  if ( result )
  {
    *(_DWORD *)(v1 + 1328) |= 0x10000u;
    return 1;
  }
  else
  {
    *(_DWORD *)(v1 + 1328) &= ~0x10000u;
  }
  return result;
}

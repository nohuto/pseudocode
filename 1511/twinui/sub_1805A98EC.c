/*
 * XREFs of sub_1805A98EC @ 0x1805A98EC
 * Callers:
 *     sub_1805A2E50 @ 0x1805A2E50 (sub_1805A2E50.c)
 *     sub_1805A4DA0 @ 0x1805A4DA0 (sub_1805A4DA0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_1805A98EC(__int64 a1)
{
  _UNKNOWN **v1; // rax
  unsigned __int64 v2; // rbp
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v1 = &retaddr;
  v2 = 0LL;
  if ( !*(_BYTE *)(a1 + 209) )
  {
    if ( (qword_18075F640 & 8) != 0 )
      LODWORD(v1) = sub_1800E4BC4(RegHandle, &stru_18065B290);
    *(_BYTE *)(a1 + 209) = 1;
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    do
    {
      LODWORD(v1) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 176) + 8 * v2) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 8 * v2));
      ++v2;
    }
    while ( v2 < *(_QWORD *)(a1 + 184) );
  }
  return (int)v1;
}

/*
 * XREFs of sub_1805D411C @ 0x1805D411C
 * Callers:
 *     sub_1805D4510 @ 0x1805D4510 (sub_1805D4510.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D3118 @ 0x1805D3118 (sub_1805D3118.c)
 */

void __fastcall sub_1805D411C(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B1C0);
  if ( *(int *)(a1 + 248) < 0
    || (sub_1805D3118(&v4, *(_QWORD *)(a1 + 440)), (v2 = v4) == 0)
    || (v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 208) + 184LL))(*(_QWORD *)(a1 + 208), v4),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2),
        v3 < 0) )
  {
    *(_WORD *)(a1 + 433) = 1;
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065AA90);
  }
}

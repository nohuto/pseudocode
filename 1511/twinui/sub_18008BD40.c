/*
 * XREFs of sub_18008BD40 @ 0x18008BD40
 * Callers:
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_18001ACDC @ 0x18001ACDC (sub_18001ACDC.c)
 *     sub_18001CFD0 @ 0x18001CFD0 (sub_18001CFD0.c)
 *     sub_18003DFF0 @ 0x18003DFF0 (sub_18003DFF0.c)
 *     sub_18003E5B0 @ 0x18003E5B0 (sub_18003E5B0.c)
 *     sub_180074DD0 @ 0x180074DD0 (sub_180074DD0.c)
 *     sub_1800BD3C0 @ 0x1800BD3C0 (sub_1800BD3C0.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800E2D20 @ 0x1800E2D20 (sub_1800E2D20.c)
 *     sub_18012B084 @ 0x18012B084 (sub_18012B084.c)
 * Callees:
 *     sub_1801213F4 @ 0x1801213F4 (sub_1801213F4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008BD40(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  int v4; // edi
  __int64 v5; // rdx
  _QWORD *v6; // rdx

  v3 = (_QWORD *)(a1 + 40);
  v4 = sub_1801213F4(a1 + 40, *(int *)(a1 + 28));
  if ( v4 >= 0 )
  {
    v5 = v3[1];
    v4 = 0;
    if ( v5 != v3[3] || (v4 = sub_1801213F4(v3, v5 + 1), v4 >= 0) )
    {
      v6 = (_QWORD *)(*v3 + 8 * v3[1]++);
      if ( v6 )
        *v6 = a2;
    }
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v4;
}

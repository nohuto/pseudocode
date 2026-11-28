/*
 * XREFs of sub_1800B83EC @ 0x1800B83EC
 * Callers:
 *     sub_180007AD0 @ 0x180007AD0 (sub_180007AD0.c)
 *     sub_18004254C @ 0x18004254C (sub_18004254C.c)
 *     sub_18004EB6C @ 0x18004EB6C (sub_18004EB6C.c)
 *     sub_1800DC270 @ 0x1800DC270 (sub_1800DC270.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013101C @ 0x18013101C (sub_18013101C.c)
 *     sub_1801367B8 @ 0x1801367B8 (sub_1801367B8.c)
 *     sub_1801DEC18 @ 0x1801DEC18 (sub_1801DEC18.c)
 *     sub_1801E7988 @ 0x1801E7988 (sub_1801E7988.c)
 *     sub_180237E74 @ 0x180237E74 (sub_180237E74.c)
 *     sub_180248688 @ 0x180248688 (sub_180248688.c)
 *     sub_18024A854 @ 0x18024A854 (sub_18024A854.c)
 *     sub_18024AB3C @ 0x18024AB3C (sub_18024AB3C.c)
 *     sub_18024AB80 @ 0x18024AB80 (sub_18024AB80.c)
 *     sub_18024ABD8 @ 0x18024ABD8 (sub_18024ABD8.c)
 *     sub_180259EE8 @ 0x180259EE8 (sub_180259EE8.c)
 *     sub_18025BB90 @ 0x18025BB90 (sub_18025BB90.c)
 *     sub_180353624 @ 0x180353624 (sub_180353624.c)
 *     sub_180353A88 @ 0x180353A88 (sub_180353A88.c)
 *     sub_1803564FC @ 0x1803564FC (sub_1803564FC.c)
 *     sub_18035D3F4 @ 0x18035D3F4 (sub_18035D3F4.c)
 *     sub_1803797F0 @ 0x1803797F0 (sub_1803797F0.c)
 *     sub_180392858 @ 0x180392858 (sub_180392858.c)
 *     sub_180505EF0 @ 0x180505EF0 (sub_180505EF0.c)
 *     sub_18051D07C @ 0x18051D07C (sub_18051D07C.c)
 *     sub_180577214 @ 0x180577214 (sub_180577214.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B83EC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805F0C50;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}

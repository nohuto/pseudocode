/*
 * XREFs of sub_180548564 @ 0x180548564
 * Callers:
 *     sub_1801F5270 @ 0x1801F5270 (sub_1801F5270.c)
 *     sub_1802CA350 @ 0x1802CA350 (sub_1802CA350.c)
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_180310500 @ 0x180310500 (sub_180310500.c)
 *     sub_18032C7EC @ 0x18032C7EC (sub_18032C7EC.c)
 *     sub_180355B78 @ 0x180355B78 (sub_180355B78.c)
 *     sub_18035EBE0 @ 0x18035EBE0 (sub_18035EBE0.c)
 *     sub_1804B0758 @ 0x1804B0758 (sub_1804B0758.c)
 *     sub_1804B359C @ 0x1804B359C (sub_1804B359C.c)
 *     sub_1804DFC28 @ 0x1804DFC28 (sub_1804DFC28.c)
 *     sub_1805486FC @ 0x1805486FC (sub_1805486FC.c)
 *     sub_1805A58E0 @ 0x1805A58E0 (sub_1805A58E0.c)
 *     sub_1805A59B0 @ 0x1805A59B0 (sub_1805A59B0.c)
 *     sub_1805A723C @ 0x1805A723C (sub_1805A723C.c)
 *     sub_1805A9024 @ 0x1805A9024 (sub_1805A9024.c)
 *     sub_1805D0A38 @ 0x1805D0A38 (sub_1805D0A38.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805485CC @ 0x1805485CC (sub_1805485CC.c)
 */

__int64 __fastcall sub_180548564(__int64 a1, __int64 *a2)
{
  int v3; // ecx
  __int64 v4; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = sub_1805485CC(a1, &v6);
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
    *a2 = v4;
    return v4 == 0;
  }
  return (unsigned int)v3;
}

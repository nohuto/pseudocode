/*
 * XREFs of sub_18030A30C @ 0x18030A30C
 * Callers:
 *     sub_18031832C @ 0x18031832C (sub_18031832C.c)
 *     sub_18031C2FC @ 0x18031C2FC (sub_18031C2FC.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 *     sub_180398F00 @ 0x180398F00 (sub_180398F00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030A30C(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B80A0, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}

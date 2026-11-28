/*
 * XREFs of sub_18030A3D4 @ 0x18030A3D4
 * Callers:
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_18031FC2C @ 0x18031FC2C (sub_18031FC2C.c)
 *     sub_1805A30A0 @ 0x1805A30A0 (sub_1805A30A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030A3D4(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B80D0, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}

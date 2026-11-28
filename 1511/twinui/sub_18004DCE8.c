/*
 * XREFs of sub_18004DCE8 @ 0x18004DCE8
 * Callers:
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 *     sub_1802CDB00 @ 0x1802CDB00 (sub_1802CDB00.c)
 *     sub_180425C30 @ 0x180425C30 (sub_180425C30.c)
 *     sub_180427840 @ 0x180427840 (sub_180427840.c)
 *     sub_180428280 @ 0x180428280 (sub_180428280.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004DCE8(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, a2, &v4) >= 0 )
  {
    v2 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}

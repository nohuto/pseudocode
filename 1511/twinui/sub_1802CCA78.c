/*
 * XREFs of sub_1802CCA78 @ 0x1802CCA78
 * Callers:
 *     sub_1802CC890 @ 0x1802CC890 (sub_1802CC890.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CCA78(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066E548;
  *(_QWORD *)(a1 + 8) = off_18066E570;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066E5C0;
  *(_QWORD *)(a1 + 8) = off_18066E5E8;
  unknown_libname_1((_QWORD *)(a1 + 24));
  return a1;
}

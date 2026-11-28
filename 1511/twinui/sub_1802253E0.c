/*
 * XREFs of sub_1802253E0 @ 0x1802253E0
 * Callers:
 *     sub_180224248 @ 0x180224248 (sub_180224248.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

LONG __fastcall sub_1802253E0(FILETIME a1, __int64 a2, __int64 a3)
{
  FILETIME FileTime2; // [rsp+30h] [rbp+8h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp+10h] BYREF

  FileTime2 = a1;
  (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)a2 + 24LL))(a2, &FileTime2);
  (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)a3 + 24LL))(a3, &FileTime1);
  return CompareFileTime(&FileTime1, &FileTime2);
}

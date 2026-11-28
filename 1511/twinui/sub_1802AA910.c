/*
 * XREFs of sub_1802AA910 @ 0x1802AA910
 * Callers:
 *     sub_1802A96B0 @ 0x1802A96B0 (sub_1802A96B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AA910(FILETIME a1, _QWORD *a2, _QWORD *a3)
{
  LONG v4; // esi
  FILETIME FileTime2; // [rsp+40h] [rbp+8h] BYREF
  FILETIME FileTime1; // [rsp+48h] [rbp+10h] BYREF

  FileTime2 = a1;
  v4 = 0;
  if ( (*(int (__fastcall **)(_QWORD, FILETIME *))(*(_QWORD *)*a2 + 24LL))(*a2, &FileTime1) >= 0
    && (*(int (__fastcall **)(_QWORD, FILETIME *))(*(_QWORD *)*a3 + 24LL))(*a3, &FileTime2) >= 0 )
  {
    v4 = CompareFileTime(&FileTime1, &FileTime2);
  }
  return (unsigned int)-v4;
}

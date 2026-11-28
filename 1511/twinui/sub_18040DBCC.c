/*
 * XREFs of sub_18040DBCC @ 0x18040DBCC
 * Callers:
 *     sub_180407DB0 @ 0x180407DB0 (sub_180407DB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040CCC4 @ 0x18040CCC4 (sub_18040CCC4.c)
 */

__int64 __fastcall sub_18040DBCC(__int64 a1, _DWORD *a2)
{
  sub_18040CCC4((_QWORD *)a1);
  *(_QWORD *)a1 = &off_180686B08;
  *(_QWORD *)(a1 + 8) = off_180686AE8;
  *(_QWORD *)(a1 + 16) = off_180686AB0;
  *(_QWORD *)(a1 + 24) = off_180686630;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[28];
  return a1;
}

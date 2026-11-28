/*
 * XREFs of sub_1800E6434 @ 0x1800E6434
 * Callers:
 *     sub_180162A10 @ 0x180162A10 (sub_180162A10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void *__fastcall sub_1800E6434(void *a1, char a2)
{
  __int64 v4; // rsi

  *(_QWORD *)a1 = off_1805F6368;
  *((_QWORD *)a1 + 1) = off_1805F6408;
  *((_QWORD *)a1 + 2) = off_1805F6438;
  *((_QWORD *)a1 + 3) = off_1805F6458;
  *((_QWORD *)a1 + 4) = off_1805F6478;
  *((_QWORD *)a1 + 5) = off_1805F6498;
  *((_QWORD *)a1 + 6) = off_1805F64C0;
  *((_QWORD *)a1 + 9) = off_1805F64E8;
  *((_QWORD *)a1 + 10) = off_1805F6508;
  *((_QWORD *)a1 + 11) = off_1805F6528;
  sub_180008184((__int64 *)a1 + 13);
  *((_DWORD *)a1 + 25) = -1073741823;
  sub_1800E4E50((void **)a1 + 8);
  v4 = *((_QWORD *)a1 + 7);
  *((_QWORD *)a1 + 6) = &off_1805F60F0;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

/*
 * XREFs of sub_1803064B8 @ 0x1803064B8
 * Callers:
 *     sub_1803063A4 @ 0x1803063A4 (sub_1803063A4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180306E88 @ 0x180306E88 (sub_180306E88.c)
 */

char __fastcall sub_1803064B8(_DWORD **a1, unsigned int a2)
{
  char v4; // bp

  v4 = 1;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)*a1 + 4) + 464LL))(*((_QWORD *)*a1 + 4), a2, 1LL);
  if ( (*a1)[19] != -1 )
    *a1[1] = sub_180306E88();
  (*a1)[19] = a2;
  if ( (int)*a1[1] < 0 || *((_BYTE *)*a1 + 81) )
    return 0;
  return v4;
}

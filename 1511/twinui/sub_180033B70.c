/*
 * XREFs of sub_180033B70 @ 0x180033B70
 * Callers:
 *     sub_180033530 @ 0x180033530 (sub_180033530.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void *__fastcall sub_180033B70(void *a1, char a2)
{
  __int64 v4; // rsi

  *(_QWORD *)a1 = off_1805F9F78;
  *((_QWORD *)a1 + 3) = off_1805F9F38;
  CoTaskMemFree(*((LPVOID *)a1 + 5));
  *((_DWORD *)a1 + 9) = -1073741823;
  v4 = *((_QWORD *)a1 + 2);
  if ( v4 )
  {
    *((_QWORD *)a1 + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

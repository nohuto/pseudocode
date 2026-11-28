/*
 * XREFs of sub_1800EAD20 @ 0x1800EAD20
 * Callers:
 *     sub_1800C6260 @ 0x1800C6260 (sub_1800C6260.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char *__fastcall sub_1800EAD20(char *a1, char a2)
{
  __int64 v4; // rsi
  char *v5; // rcx

  *(_QWORD *)a1 = off_1805FFE88;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  v4 = *((_QWORD *)a1 + 8);
  if ( v4 )
  {
    *((_QWORD *)a1 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  operator delete[](*((void **)a1 + 7));
  v5 = (char *)*((_QWORD *)a1 + 3);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  operator delete[](*((void **)a1 + 2));
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

/*
 * XREFs of sub_18037F2E0 @ 0x18037F2E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B7EB8 @ 0x1805B7EB8 (sub_1805B7EB8.c)
 */

__int64 *__fastcall sub_18037F2E0(__int64 *a1, char a2)
{
  __int64 v4; // rsi

  *a1 = (__int64)&off_18067BBB8;
  sub_1805B7EB8(a1 + 5);
  sub_180008184(a1 + 8);
  sub_1805B7EB8(a1 + 5);
  v4 = a1[4];
  if ( v4 )
  {
    a1[4] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

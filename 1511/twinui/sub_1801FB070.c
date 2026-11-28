/*
 * XREFs of sub_1801FB070 @ 0x1801FB070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

_QWORD *__fastcall sub_1801FB070(_QWORD *a1, char a2)
{
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  __int64 v6; // rsi

  v4 = (HSTRING)a1[10];
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (HSTRING)a1[9];
  if ( v5 )
    WindowsDeleteString(v5);
  sub_1801FDDE8(a1 + 8);
  v6 = a1[7];
  if ( v6 )
  {
    a1[7] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_1802AA33C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

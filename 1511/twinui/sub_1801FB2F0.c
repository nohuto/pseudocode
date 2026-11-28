/*
 * XREFs of sub_1801FB2F0 @ 0x1801FB2F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDDE8 @ 0x1801FDDE8 (sub_1801FDDE8.c)
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

__int64 *__fastcall sub_1801FB2F0(__int64 *a1, char a2)
{
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  __int64 v7; // rsi

  sub_180008184(a1 + 12);
  v4 = (HSTRING)a1[11];
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = (HSTRING)a1[10];
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = (HSTRING)a1[9];
  if ( v6 )
    WindowsDeleteString(v6);
  sub_1801FDDE8(a1 + 8);
  v7 = a1[7];
  if ( v7 )
  {
    a1[7] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_1802AA33C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

/*
 * XREFs of sub_18038BDE4 @ 0x18038BDE4
 * Callers:
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038BC1C @ 0x18038BC1C (sub_18038BC1C.c)
 *     sub_18038BE88 @ 0x18038BE88 (sub_18038BE88.c)
 *     sub_18038C01C @ 0x18038C01C (sub_18038C01C.c)
 */

__int64 __fastcall sub_18038BDE4(int a1, int a2, int a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // rdi
  __int64 v9; // rbx
  int v10; // esi

  v5 = a5;
  *a5 = 0LL;
  sub_18038BC1C(&a5);
  v9 = (__int64)a5;
  if ( a5 )
  {
    v10 = sub_18038C01C((_DWORD)a5, a1, a2, a3, a4, 0LL);
    if ( v10 >= 0 )
      v10 = sub_18038BE88(v9, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}

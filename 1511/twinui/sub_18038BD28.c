/*
 * XREFs of sub_18038BD28 @ 0x18038BD28
 * Callers:
 *     sub_180388A40 @ 0x180388A40 (sub_180388A40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18038BC1C @ 0x18038BC1C (sub_18038BC1C.c)
 *     sub_18038C01C @ 0x18038C01C (sub_18038C01C.c)
 */

__int64 __fastcall sub_18038BD28(int a1, int a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // r14
  __int64 v10; // rbx
  int v11; // esi

  v6 = a6;
  *a6 = 0LL;
  sub_18038BC1C(&a6);
  v10 = (__int64)a6;
  if ( a6 )
  {
    v11 = sub_18038C01C((_DWORD)a6, a1, a2, a3, a4, a5);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v10)(v10, dword_180621E38, v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}

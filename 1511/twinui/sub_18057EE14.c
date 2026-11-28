/*
 * XREFs of sub_18057EE14 @ 0x18057EE14
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 *     sub_180204080 @ 0x180204080 (sub_180204080.c)
 *     sub_1802041C0 @ 0x1802041C0 (sub_1802041C0.c)
 *     sub_180204D80 @ 0x180204D80 (sub_180204D80.c)
 *     sub_18045B334 @ 0x18045B334 (sub_18045B334.c)
 *     sub_18057ED8C @ 0x18057ED8C (sub_18057ED8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057EE14(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  sub_180008184(&v10);
  v6 = (**a1)(a1, &stru_1805EF450, &v10);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v7 = v10;
    sub_180008184(&v9);
    v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           &stru_1805F0340,
           &stru_1805F0350,
           &v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v9 + 48LL))(v9, a2, a3);
    sub_180008184(&v9);
  }
  sub_180008184(&v10);
  return (unsigned int)v6;
}

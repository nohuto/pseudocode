/*
 * XREFs of sub_1802AD368 @ 0x1802AD368
 * Callers:
 *     sub_1802ACEB4 @ 0x1802ACEB4 (sub_1802ACEB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AD6B4 @ 0x1802AD6B4 (sub_1802AD6B4.c)
 */

__int64 __fastcall sub_1802AD368(__int64 *a1)
{
  _QWORD *v2; // rsi
  int v3; // ebx
  __int64 (__fastcall ***v5)(_QWORD, void *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF
  __int64 *v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64 *))(*a1 + 8))(a1);
  v2 = a1 + 2;
  sub_180008184(a1 + 2);
  a1[2] = 0LL;
  v5 = 0LL;
  v6 = a1;
  sub_180008184((__int64 *)&v5);
  v3 = sub_1802AD6B4(&v5, &v6);
  if ( v3 >= 0 )
    v3 = (**v5)(v5, &unk_180621400, v2);
  sub_180008184((__int64 *)&v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 24LL))(*v2);
  sub_180008184((__int64 *)&v7);
  return (unsigned int)v3;
}

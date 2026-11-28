/*
 * XREFs of sub_1803F6E90 @ 0x1803F6E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F6E90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  sub_1800905C0(&v12, a2, a3, a4);
  v6 = sub_18004A30C(a1 - 40, (__int64)&dword_1805EEBE0, &v12);
  if ( v6 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 352LL))(v12);
    v6 = v9;
    if ( v9 < 0 )
      sub_1800E45D0((int)retaddr, 385, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v9);
  }
  sub_1800905C0(&v12, v5, v7, v8);
  return (unsigned int)v6;
}

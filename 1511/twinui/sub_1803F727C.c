/*
 * XREFs of sub_1803F727C @ 0x1803F727C
 * Callers:
 *     sub_1803F7188 @ 0x1803F7188 (sub_1803F7188.c)
 *     sub_1803F7570 @ 0x1803F7570 (sub_1803F7570.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F727C(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  bool v10; // bl
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v21; // [rsp+48h] [rbp+28h] BYREF
  volatile signed __int32 *v22; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v23; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v22 = 0LL;
  sub_1800905C0(&v22, (__int64)a2, a3, a4);
  v7 = sub_18004A30C(a1, (__int64)&dword_1805EEBE0, &v22);
  if ( v7 >= 0 )
  {
    v10 = *(_QWORD *)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v22 + 24LL))(
                       v22,
                       &v23) == 0LL;
    sub_1800905C0(&v23, v11, v12, v13);
    if ( v10 )
    {
      v7 = -2147220991;
      sub_1800E45D0(
        (int)retaddr,
        727,
        (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
        -2147220991);
    }
    else
    {
      v21 = 0LL;
      v14 = (_QWORD *)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v22 + 24LL))(
                        v22,
                        &v23);
      sub_180008184(&v21);
      v7 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v14)(*v14, &unk_1805F7380, &v21);
      sub_1800905C0(&v23, v15, v16, v17);
      if ( v7 >= 0 )
      {
        v18 = v21;
        v21 = 0LL;
        v7 = 0;
        *a2 = v18;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 731, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v7);
      }
      sub_180008184(&v21);
    }
  }
  sub_1800905C0(&v22, v6, v8, v9);
  return (unsigned int)v7;
}

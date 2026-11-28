/*
 * XREFs of sub_1803F70C0 @ 0x1803F70C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F65DC @ 0x1803F65DC (sub_1803F65DC.c)
 */

__int64 __fastcall sub_1803F70C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v16; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp+18h] BYREF

  v16 = 0LL;
  sub_1800905C0(&v16, a2, a3, a4);
  v6 = sub_18004A30C(a1, (__int64)&dword_1805EEBE0, &v16);
  if ( v6 >= 0 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 264LL))(v16) )
    {
      v6 = -2147220988;
      v9 = 163;
LABEL_6:
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v6);
      goto LABEL_7;
    }
    v17 = v16;
    sub_1800902D8(&v17);
    v6 = sub_1803F65DC(v10, &v17);
    sub_1800905C0(&v17, v11, v12, v13);
    if ( v6 < 0 )
    {
      v9 = 168;
      goto LABEL_6;
    }
  }
LABEL_7:
  sub_1800905C0(&v16, v5, v7, v8);
  return (unsigned int)v6;
}

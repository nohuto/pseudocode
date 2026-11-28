/*
 * XREFs of sub_180524F80 @ 0x180524F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180524D9C @ 0x180524D9C (sub_180524D9C.c)
 */

__int64 __fastcall sub_180524F80(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // r9d
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  _QWORD v15[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( !sub_180524D9C(a1, a3, a2) )
  {
    v6 = -2147019873;
    v7 = 201;
    v8 = -2147019873;
LABEL_3:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v8);
    return v6;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a3 + 176LL))(a3, v15);
  v6 = v10;
  if ( v10 < 0 )
  {
    v8 = v10;
    v7 = 203;
    goto LABEL_3;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v16);
  v6 = v11;
  if ( v11 < 0 )
  {
    v8 = v11;
    v7 = 204;
    goto LABEL_3;
  }
  v12 = v15[0] - v16[0];
  if ( v15[0] == v16[0] )
    v12 = v15[1] - v16[1];
  if ( v12 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 184LL))(a2, v15);
    v6 = v13;
    if ( v13 < 0 )
    {
      v8 = v13;
      v7 = 207;
      goto LABEL_3;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 56LL))(*(_QWORD *)(a1 + 16), a2);
    v6 = v14;
    if ( v14 < 0 )
    {
      v8 = v14;
      v7 = 208;
      goto LABEL_3;
    }
  }
  return 0LL;
}

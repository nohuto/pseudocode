/*
 * XREFs of sub_18004167C @ 0x18004167C
 * Callers:
 *     sub_180041574 @ 0x180041574 (sub_180041574.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F31B0 @ 0x1800F31B0 (sub_1800F31B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004167C(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  __int64 v5; // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64, int *); // rdi
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  void *retaddr; // [rsp+58h] [rbp+28h]
  int v14; // [rsp+60h] [rbp+30h] BYREF
  int v15; // [rsp+68h] [rbp+38h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+78h] [rbp+48h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)**a1 + 48LL))(**a1, &v15);
  v3 = v2;
  if ( v2 < 0 )
  {
    v10 = 249LL;
LABEL_12:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", (unsigned int)v2);
    return v3;
  }
  if ( !v15 )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)**a1 + 40LL))(**a1, &v17);
  v3 = v2;
  if ( v2 < 0 )
  {
    v10 = 253LL;
    goto LABEL_12;
  }
  v4 = a1[1];
  v16 = 0LL;
  v5 = v4[6];
  sub_180008184(&v16);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)v5 + 72LL))(
         v5,
         v17,
         &stru_1805EF230,
         &stru_1805EEC90,
         &v16);
  v3 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 255LL;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 80LL);
    if ( (char *)v7 == (char *)sub_1800F31B0 )
      v8 = sub_1800F31B0(v16, &v14);
    else
      v8 = v7(v16, &v14);
    v3 = v8;
    if ( v8 >= 0 )
    {
      *(_BYTE *)a1[2] = v14 != -1;
      sub_180008184(&v16);
      return 0LL;
    }
    v11 = (unsigned int)v8;
    v12 = 257LL;
  }
  sub_1800E45D0(retaddr, v12, "shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v11);
  sub_180008184(&v16);
  return v3;
}

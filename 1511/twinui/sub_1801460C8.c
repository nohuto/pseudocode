/*
 * XREFs of sub_1801460C8 @ 0x1801460C8
 * Callers:
 *     sub_180146360 @ 0x180146360 (sub_180146360.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180147BC0 @ 0x180147BC0 (sub_180147BC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801460C8(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), int a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  bool v11; // zf
  int v12; // eax
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  int (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp+30h] BYREF
  __int64 v16; // [rsp+58h] [rbp+38h] BYREF

  v3 = *(_QWORD *)(a1 + 120);
  v15 = 0LL;
  sub_180008184((__int64 *)&v15);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 32LL);
  if ( v7 == sub_180147BC0 )
    v8 = sub_180147BC0(v3, a2, &v15);
  else
    v8 = v7(v3, a2, &v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, int (__fastcall ***)(_QWORD, void *, __int64 *)))(**(_QWORD **)(a1 + 120)
                                                                                                 + 48LL))(
           *(_QWORD *)(a1 + 120),
           a2) )
    {
      v11 = a3 == 11;
    }
    else
    {
      v11 = a3 == 10;
    }
    if ( !v11 )
    {
      v9 = -2147467259;
      goto LABEL_4;
    }
    v16 = 0LL;
    sub_180008184(&v16);
    v12 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64 *))(*a2)[7])(a2, &v16);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 88LL))(v16, a1 + 240);
      v9 = v12;
      if ( v12 >= 0 )
      {
        *(_QWORD *)(a1 + 208) = sub_1800C00A0(a2);
        sub_1800C08C0((__int64 *)(a1 + 168), (__int64)a2);
        sub_1800C0864((__int64 *)(a1 + 176), (__int64 *)&v15);
        *(_QWORD *)(a1 + 216) = sub_1800C00A0(v15);
        sub_180006C98((__int64 *)(a1 + 160), &v16);
        v9 = 0;
        *(_DWORD *)(a1 + 264) = a3;
        goto LABEL_17;
      }
      v13 = 666;
    }
    else
    {
      v13 = 664;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\jointresize\\lib\\jointresize.cpp", v12);
LABEL_17:
    sub_180008184(&v16);
  }
LABEL_4:
  sub_180008184((__int64 *)&v15);
  return v9;
}

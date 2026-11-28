/*
 * XREFs of sub_18052B180 @ 0x18052B180
 * Callers:
 *     sub_18052AC00 @ 0x18052AC00 (sub_18052AC00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052AA3C @ 0x18052AA3C (sub_18052AA3C.c)
 */

__int64 __fastcall sub_18052B180(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        _QWORD *a4)
{
  int v8; // eax
  int v9; // ebx
  int v10; // edx
  volatile signed __int32 *v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  sub_180008184(&v15);
  v8 = (**a2)(a2, &unk_1805F0E38, &v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 177;
LABEL_6:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\tempappvisual.cpp", v8);
    goto LABEL_8;
  }
  v12 = 0LL;
  v16 = v15;
  sub_180007414(&v16);
  v9 = sub_18052AA3C((_QWORD *)(a1 + 16), (__int64)&v16, &v12, &v13);
  sub_180008184(&v16);
  sub_1800CE624((__int64 *)&v12);
  if ( v9 >= 0 )
  {
    v8 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 8 * v13))(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v13),
           a3,
           a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_8;
    }
    v10 = 181;
    goto LABEL_6;
  }
LABEL_8:
  sub_180008184(&v15);
  return (unsigned int)v9;
}

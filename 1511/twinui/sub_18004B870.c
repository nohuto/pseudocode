/*
 * XREFs of sub_18004B870 @ 0x18004B870
 * Callers:
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 * Callees:
 *     sub_18002A4CC @ 0x18002A4CC (sub_18002A4CC.c)
 *     sub_18004B76C @ 0x18004B76C (sub_18004B76C.c)
 *     sub_18004BC10 @ 0x18004BC10 (sub_18004BC10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004B870(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rdi
  int v6; // eax
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r11
  Concurrency::details::UMSFreeThreadProxy *v14; // rbx
  void *retaddr; // [rsp+48h] [rbp+20h]
  __int64 v16; // [rsp+50h] [rbp+28h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp+30h] BYREF
  __int64 v18; // [rsp+60h] [rbp+38h] BYREF
  Concurrency::details::UMSFreeThreadProxy *v19; // [rsp+68h] [rbp+40h] BYREF

  v18 = a3;
  v17 = a2;
  v16 = a1;
  v5 = a5;
  v19 = 0LL;
  *a5 = 0LL;
  sub_18004B76C((__int64 *)&v19);
  v6 = sub_18002A4CC(&v19, &v16, &v17, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 120LL;
    goto LABEL_10;
  }
  *v5 = 0LL;
  if ( (unsigned int)sub_180095C50(&unk_18060C0E0, &iid) )
  {
    v14 = v19;
    *v5 = v19;
    (*(void (__fastcall **)(Concurrency::details::UMSFreeThreadProxy *))(*(_QWORD *)v14 + 8LL))(v14);
    v7 = 0;
    goto LABEL_7;
  }
  if ( (unsigned int)sub_180095C50(v8, &unk_18060C0E0) )
  {
    v7 = 0;
    *v5 = v19;
  }
  else
  {
    v7 = sub_18004BC10((char *)v19 + 8, v9, v5);
    if ( v7 >= 0 )
      goto LABEL_6;
    if ( (unsigned int)sub_180095C50(&unk_18060C0E0, &unk_18060C100) )
    {
      *v5 = v13 + 96;
      v7 = 0;
      goto LABEL_6;
    }
    v7 = -2147467262;
  }
  if ( v7 < 0 )
  {
    v11 = (unsigned int)v7;
    v12 = 121LL;
LABEL_10:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp", v11);
    goto LABEL_7;
  }
LABEL_6:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
LABEL_7:
  sub_18004B76C((__int64 *)&v19);
  return (unsigned int)v7;
}

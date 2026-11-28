/*
 * XREFs of sub_1800A9AA0 @ 0x1800A9AA0
 * Callers:
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 *     sub_1803DAFF4 @ 0x1803DAFF4 (sub_1803DAFF4.c)
 *     sub_1803DF610 @ 0x1803DF610 (sub_1803DF610.c)
 *     sub_1803DF6C0 @ 0x1803DF6C0 (sub_1803DF6C0.c)
 *     sub_1803DFE20 @ 0x1803DFE20 (sub_1803DFE20.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180160B0C @ 0x180160B0C (sub_180160B0C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800A9AA0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  __int64 (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // rdi
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rsi
  _QWORD v15[2]; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, const IID *, _QWORD *); // [rsp+78h] [rbp+48h] BYREF

  v17 = a3;
  v15[1] = -2LL;
  if ( !a4 )
  {
    v7 = -2147467261;
    sub_1800E45D0(retaddr, 37LL, "shell\\inc\\propertysethelpers.h", 2147500035LL);
    return (unsigned int)v7;
  }
  v15[0] = 0LL;
  v17 = 0LL;
  if ( !*a1 )
  {
    v7 = -2147467261;
    goto LABEL_16;
  }
  v6 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1805EF220, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 20LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v6);
LABEL_16:
    sub_180008184(&v17);
    if ( v7 < 0 )
      goto LABEL_12;
    goto LABEL_10;
  }
  v18 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, a2, &v18);
  if ( v7 < 0 )
  {
LABEL_15:
    sub_18010C694(&v18);
    goto LABEL_16;
  }
  v8 = (**v18)(v18, &stru_1805EF210, v15);
  v7 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 30LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v8);
    goto LABEL_15;
  }
  v10 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v10)[2])(v10);
  }
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_10:
  v12 = sub_180160B0C(v15[0], a4, v9);
  v7 = v12;
  if ( v12 < 0 )
    sub_1800E45D0(retaddr, 40LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v12);
  else
    v7 = 0;
LABEL_12:
  v13 = v15[0];
  if ( v15[0] )
  {
    v15[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v7;
}

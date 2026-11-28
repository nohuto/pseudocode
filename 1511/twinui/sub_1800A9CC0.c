/*
 * XREFs of sub_1800A9CC0 @ 0x1800A9CC0
 * Callers:
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 *     sub_1800AFBBC @ 0x1800AFBBC (sub_1800AFBBC.c)
 *     sub_180235290 @ 0x180235290 (sub_180235290.c)
 *     sub_1803DFD70 @ 0x1803DFD70 (sub_1803DFD70.c)
 *     sub_1804E2D28 @ 0x1804E2D28 (sub_1804E2D28.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015B7B8 @ 0x18015B7B8 (sub_18015B7B8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800A9CC0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, const IID *, _QWORD *); // rdi
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rsi
  _QWORD v14[2]; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, const IID *, _QWORD *); // [rsp+78h] [rbp+48h] BYREF

  v16 = a3;
  v14[1] = -2LL;
  if ( !a4 )
  {
    v7 = -2147467261;
    sub_1800E45D0(retaddr, 37LL, "Shell\\inc\\propertysethelpers.h", 2147500035LL);
    return (unsigned int)v7;
  }
  v14[0] = 0LL;
  v16 = 0LL;
  if ( !*a1 )
  {
    v7 = -2147467261;
    goto LABEL_16;
  }
  v6 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*a1)(*a1, &xmmword_1805EF220, &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 20LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v6);
LABEL_16:
    sub_180008184(&v16);
    if ( v7 < 0 )
      goto LABEL_12;
    goto LABEL_10;
  }
  v17 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, a2, &v17);
  if ( v7 < 0 )
  {
LABEL_15:
    sub_18010C694(&v17);
    goto LABEL_16;
  }
  v8 = (**v17)(v17, &stru_1805EF210, v14);
  v7 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 30LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v8);
    goto LABEL_15;
  }
  v9 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v9)[2])(v9);
  }
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_10:
  v11 = sub_18015B7B8(v14[0], a4);
  v7 = v11;
  if ( v11 < 0 )
    sub_1800E45D0(retaddr, 40LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v11);
  else
    v7 = 0;
LABEL_12:
  v12 = v14[0];
  if ( v14[0] )
  {
    v14[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}

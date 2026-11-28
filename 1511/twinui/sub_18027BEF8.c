/*
 * XREFs of sub_18027BEF8 @ 0x18027BEF8
 * Callers:
 *     sub_18027C140 @ 0x18027C140 (sub_18027C140.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B6E0 @ 0x18027B6E0 (sub_18027B6E0.c)
 *     sub_18027BD88 @ 0x18027BD88 (sub_18027BD88.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18027BEF8(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  __int128 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 *v11; // [rsp+38h] [rbp-28h]
  RTL_SRWLOCK **v12[3]; // [rsp+40h] [rbp-20h] BYREF
  char v13; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v15; // [rsp+80h] [rbp+20h] BYREF
  int v16; // [rsp+88h] [rbp+28h] BYREF
  volatile signed __int64 *v17; // [rsp+90h] [rbp+30h] BYREF
  __int64 v18; // [rsp+98h] [rbp+38h] BYREF

  v16 = a2;
  v18 = 0LL;
  *(_QWORD *)&v10 = a1;
  *((_QWORD *)&v10 + 1) = a1 + 8;
  v11 = &v18;
  sub_18027B6E0((__int64)v12, &v10);
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, volatile signed __int64 **))(*(_QWORD *)v4 + 64LL))(a3, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 608, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
    goto LABEL_10;
  }
  v15 = 0LL;
  sub_180008184(&v15);
  v7 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, void *, __int64 *))v17)(v17, &unk_1806A88E8, &v15);
  v6 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 48LL))(v15, &v16);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v18 = ~v16;
      v6 = 0;
      goto LABEL_9;
    }
    v8 = 613;
  }
  else
  {
    v8 = 611;
  }
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
LABEL_9:
  sub_180008184(&v15);
LABEL_10:
  sub_18010C694(&v17);
  if ( v13 )
  {
    v13 = 0;
    sub_18027BD88(v12);
  }
  return v6;
}

/*
 * XREFs of sub_180433EA4 @ 0x180433EA4
 * Callers:
 *     sub_1804375CC @ 0x1804375CC (sub_1804375CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042C754 @ 0x18042C754 (sub_18042C754.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180433EA4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _QWORD, _QWORD))
{
  _QWORD *v4; // r15
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 *v8; // rax
  int v9; // eax
  int v10; // edx
  volatile signed __int32 *v11; // rdi
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rsi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v15; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 **v16; // [rsp+58h] [rbp+10h] BYREF

  v4 = (_QWORD *)(a1 + 304);
  sub_180008184((__int64 *)(a1 + 304));
  v5 = (**a2)(a2, &xmmword_18060E038, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1787;
LABEL_3:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v5);
    return v6;
  }
  sub_180008184((__int64 *)(a1 + 320));
  v5 = (**a2)(a2, &xmmword_1806B74C8, a1 + 320);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1788;
    goto LABEL_3;
  }
  v15 = 0LL;
  v16 = &v15;
  v8 = sub_18011E874((__int64 **)&v16);
  v9 = sub_18042C754(a1, (volatile signed __int32 **)v8);
  v6 = v9;
  if ( v9 < 0 )
  {
    v10 = 1791;
LABEL_10:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v9);
    goto LABEL_12;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(*(_QWORD *)*v4 + 128LL))(*v4, v15);
  v6 = v9;
  if ( v9 < 0 )
  {
    v10 = 1792;
    goto LABEL_10;
  }
  v6 = 0;
LABEL_12:
  v11 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL);
    if ( v12 == sub_18011ABA0 )
      sub_18011ABA0(v11);
    else
      v12(v11);
  }
  return v6;
}

/*
 * XREFs of sub_1800A1BC0 @ 0x1800A1BC0
 * Callers:
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800A1ABC @ 0x1800A1ABC (sub_1800A1ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E8E0 @ 0x18011E8E0 (sub_18011E8E0.c)
 *     sub_180132E68 @ 0x180132E68 (sub_180132E68.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800A1BC0(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  _QWORD *v6; // rax
  int v7; // ebx
  __int64 v8; // rsi
  void (__fastcall *v9)(__int64); // rdi
  int v10; // eax
  void (__fastcall *v11)(__int64); // rdi
  _QWORD v13[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  int v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+90h] [rbp+50h] BYREF
  __int64 v17; // [rsp+98h] [rbp+58h] BYREF

  v17 = *(_QWORD *)(a1 + 96);
  v4 = v17;
  sub_180007414(&v17);
  v5 = *(_QWORD *)(a1 + 112);
  v13[0] = v4;
  sub_180007414(v13);
  v13[1] = a1;
  v6 = (_QWORD *)sub_180132E68(&v16, v13);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v5 + 32LL))(v5, *v6, a2);
  v8 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v9 == (char *)sub_18011E8E0 )
      sub_18011E8E0(v8);
    else
      v9(v8);
  }
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 188LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v7);
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112), &v15);
    if ( v10 < 0 )
      sub_180145174(
        retaddr,
        194LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v10);
    else
      sub_1800A1ABC(a1, v15);
    v7 = 0;
  }
  if ( v4 )
  {
    v17 = 0LL;
    v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v11 == (char *)sub_18011ABA0 )
      sub_18011ABA0(v4);
    else
      v11(v4);
  }
  return (unsigned int)v7;
}

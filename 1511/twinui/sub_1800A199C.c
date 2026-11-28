/*
 * XREFs of sub_1800A199C @ 0x1800A199C
 * Callers:
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 * Callees:
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_1801326A4 @ 0x1801326A4 (sub_1801326A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800A199C(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  _QWORD *v6; // rax
  int v7; // ebx
  __int64 v8; // r14
  void (__fastcall *v9)(__int64); // rdi
  void (__fastcall *v10)(__int64); // rdi
  _QWORD v12[8]; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h]
  _QWORD *v16; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 96);
  v15 = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v16 = v12;
  v5 = *(_QWORD *)(a1 + 120);
  v12[0] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v12[1] = a1;
  v6 = (_QWORD *)sub_1801326A4(&v14, v12);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v5 + 24LL))(
         v5,
         0LL,
         *v6,
         a2,
         -2LL,
         v12[0]);
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v9 == (char *)sub_1800CE370 )
      sub_1800CE370(v8);
    else
      v9(v8);
  }
  if ( v7 < 0 )
    sub_1800E45D0(retaddr, 281LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v7);
  else
    v7 = 0;
  if ( v4 )
  {
    v15 = 0LL;
    v10 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v10 == (char *)sub_18011ABA0 )
      sub_18011ABA0(v4);
    else
      v10(v4);
  }
  return (unsigned int)v7;
}

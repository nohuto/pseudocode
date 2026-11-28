/*
 * XREFs of sub_180060D50 @ 0x180060D50
 * Callers:
 *     sub_18005F730 @ 0x18005F730 (sub_18005F730.c)
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 * Callees:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_1800887E0 @ 0x1800887E0 (sub_1800887E0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180099830 @ 0x180099830 (sub_180099830.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180060D50(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v4; // r14
  void (__fastcall *v7)(__int64, __int128 *); // rdi
  void (__fastcall *v8)(__int64); // rdi
  _QWORD *v9; // rbx
  _QWORD *v10; // rbx
  _QWORD *v11; // rbx
  _QWORD *v12; // rbx
  unsigned int v13; // ebx
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1[59];
  v4 = a3;
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(a1[59]);
  v15[0] = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v15[1] = 0LL;
  if ( v3 )
  {
    v7 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v7 == (char *)sub_180099830 )
      sub_180099830(v3, &xmmword_1805EE448);
    else
      v7(v3, &xmmword_1805EE448);
    v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v8 == (char *)sub_1800887E0 )
      sub_1800887E0(v3);
    else
      v8(v3);
  }
  v9 = a1 + 33;
  if ( a2 && *v9 )
  {
    if ( !(unsigned int)sub_1800C113C(a2, *v9) )
      goto LABEL_13;
LABEL_30:
    sub_1800905C0(a1 + 33);
    goto LABEL_13;
  }
  if ( a2 == *v9 )
    goto LABEL_30;
LABEL_13:
  v10 = a1 + 32;
  if ( !a2 || !*v10 )
  {
    if ( a2 != *v10 )
      goto LABEL_16;
LABEL_28:
    sub_1800905C0(a1 + 32);
    goto LABEL_16;
  }
  if ( (unsigned int)sub_1800C113C(a2, *v10) )
    goto LABEL_28;
LABEL_16:
  v11 = a1 + 31;
  if ( !a2 || !*v11 )
  {
    if ( a2 != *v11 )
      goto LABEL_19;
LABEL_26:
    sub_1800905C0(a1 + 31);
    goto LABEL_19;
  }
  if ( (unsigned int)sub_1800C113C(a2, *v11) )
    goto LABEL_26;
LABEL_19:
  v12 = a1 + 34;
  if ( a2 && *v12 )
  {
    if ( !(unsigned int)sub_1800C113C(a2, *v12) )
      goto LABEL_22;
LABEL_24:
    sub_1800905C0(a1 + 34);
    goto LABEL_22;
  }
  if ( a2 == *v12 )
    goto LABEL_24;
LABEL_22:
  LOBYTE(a3) = v4;
  v13 = sub_18006B590(a1, a2, a3);
  sub_180088A04(v15);
  return v13;
}

/*
 * XREFs of sub_18008E9F0 @ 0x18008E9F0
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_18008C410 @ 0x18008C410 (sub_18008C410.c)
 *     sub_18008E920 @ 0x18008E920 (sub_18008E920.c)
 *     sub_18008E9E0 @ 0x18008E9E0 (sub_18008E9E0.c)
 *     sub_18008F830 @ 0x18008F830 (sub_18008F830.c)
 *     sub_18008FDD0 @ 0x18008FDD0 (sub_18008FDD0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800BBEE0 @ 0x1800BBEE0 (sub_1800BBEE0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FA984 @ 0x1800FA984 (sub_1800FA984.c)
 *     sub_1800FAA04 @ 0x1800FAA04 (sub_1800FAA04.c)
 *     sub_1800FAE08 @ 0x1800FAE08 (sub_1800FAE08.c)
 *     sub_1800FAE88 @ 0x1800FAE88 (sub_1800FAE88.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008E9F0(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rsi
  void (__fastcall *v6)(__int64); // rbx
  void (__fastcall *v7)(_QWORD *); // rbx
  int v8; // eax
  int v9; // edi
  unsigned int v10; // r13d
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _DWORD *, __int64 *); // rdi
  int v16; // eax
  __int64 (__fastcall *v17)(_QWORD *, __int64); // rbx
  int v18; // eax
  __int64 v19; // rbx
  void (__fastcall *v20)(__int64); // rdi
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // rbx
  void (__fastcall *v22)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)); // rdi
  int v23; // eax
  __int64 (__fastcall *v24)(__int64); // rbx
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // [rsp+30h] [rbp-18h]
  __int64 v30; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+40h]
  unsigned int v32; // [rsp+90h] [rbp+48h] BYREF
  __int64 v33; // [rsp+98h] [rbp+50h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp+58h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+60h]

  v2 = (_QWORD *)(a1 - 200);
  v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL);
  if ( v6 == sub_18008E9E0 )
    sub_18008E9E0(a1);
  else
    v6(a1);
  v7 = *(void (__fastcall **)(_QWORD *))(*v2 + 80LL);
  if ( (char *)v7 == (char *)sub_18008F830 )
    sub_18008F830(v2);
  else
    v7(v2);
  v29 = a1 + 680;
  sub_1800FAE08(a1 + 680);
  v30 = a1 + 696;
  sub_1800FA984(a1 + 696);
  if ( !a2 )
    goto LABEL_26;
  v8 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 24))(a2, &v32);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 415LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v8);
    goto LABEL_27;
  }
  v10 = 0;
  if ( !v32 )
  {
LABEL_24:
    v23 = sub_1800FAE88(v29, a2);
    v9 = v23;
    if ( v23 < 0 )
    {
      v28 = 431LL;
    }
    else
    {
      v23 = sub_1800FAA04(v30, a2);
      v9 = v23;
      if ( v23 >= 0 )
      {
LABEL_26:
        v9 = 0;
        goto LABEL_27;
      }
      v28 = 432LL;
    }
    sub_1800E45D0(retaddr, v28, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v23);
    goto LABEL_45;
  }
  while ( 1 )
  {
    v11 = *a2;
    v34 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(v11 + 32))(
            a2,
            v10,
            &iid,
            &v34);
    v9 = v12;
    if ( v12 < 0 )
      break;
    v33 = 0LL;
    v13 = v2[107];
    v14 = v2[106];
    v35 = v14;
    v15 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _DWORD *, __int64 *))(*(_QWORD *)v13 + 32LL);
    if ( v15 == sub_18008C410 )
      v16 = sub_18008C410(v13, v34, v14, &dword_1805EEBE0, &v33);
    else
      v16 = v15(v13, v34, v35, &dword_1805EEBE0, &v33);
    if ( v16 < 0 )
    {
      sub_180145174(retaddr, 828LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v16);
    }
    else
    {
      v17 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*v2 + 64LL);
      if ( (char *)v17 == (char *)sub_18008FDD0 )
        v18 = sub_18008FDD0(v2, v33);
      else
        v18 = v17(v2, v33);
      v9 = v18;
      if ( v18 < 0 )
      {
        sub_1800E45D0(retaddr, 830LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v18);
        sub_1800905C0(&v33);
        goto LABEL_19;
      }
    }
    v19 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      v20 = *(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL);
      if ( (char *)v20 == (char *)sub_1800964C0 )
        sub_1800964C0(v19);
      else
        v20(v19);
    }
    v9 = 0;
LABEL_19:
    if ( v9 < 0 )
    {
      v26 = (unsigned int)v9;
      v27 = 427LL;
      goto LABEL_41;
    }
    v21 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      v22 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v21)[2];
      if ( (char *)v22 == (char *)sub_1800BBEE0 )
        sub_1800BBEE0(v21);
      else
        v22(v21);
    }
    if ( ++v10 >= v32 )
      goto LABEL_24;
  }
  v26 = (unsigned int)v12;
  v27 = 426LL;
LABEL_41:
  sub_1800E45D0(retaddr, v27, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v26);
  sub_1800B27BC(&v34);
LABEL_45:
  (*(void (__fastcall **)(_QWORD *))(*v2 + 80LL))(v2);
LABEL_27:
  v24 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL);
  if ( v24 == sub_18008E920 )
    sub_18008E920(a1);
  else
    v24(a1);
  return (unsigned int)v9;
}

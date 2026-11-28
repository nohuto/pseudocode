/*
 * XREFs of sub_18000A648 @ 0x18000A648
 * Callers:
 *     sub_180009D90 @ 0x180009D90 (sub_180009D90.c)
 *     sub_180009EA0 @ 0x180009EA0 (sub_180009EA0.c)
 *     sub_18000A560 @ 0x18000A560 (sub_18000A560.c)
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000B090 @ 0x18000B090 (sub_18000B090.c)
 * Callees:
 *     sub_18000D220 @ 0x18000D220 (sub_18000D220.c)
 *     sub_18000D300 @ 0x18000D300 (sub_18000D300.c)
 *     sub_18000D330 @ 0x18000D330 (sub_18000D330.c)
 *     sub_18000E150 @ 0x18000E150 (sub_18000E150.c)
 *     sub_1800ABD30 @ 0x1800ABD30 (sub_1800ABD30.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000A648(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // r15d
  __int64 (__fastcall *v6)(__int64, char *); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _BYTE *); // rdi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64); // rdi
  int v15; // eax
  __int64 (__fastcall *v16)(_QWORD); // rdi
  int v17; // eax
  __int64 (__fastcall *v18)(_QWORD); // rdi
  int v19; // eax
  _DWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdi
  int v27; // eax
  int v28; // eax
  char v29; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v30[3]; // [rsp+31h] [rbp-28h] BYREF
  int v31; // [rsp+34h] [rbp-25h] BYREF
  __int64 v32; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v33[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v34; // [rsp+60h] [rbp+7h]
  int v35; // [rsp+68h] [rbp+Fh]
  int v36; // [rsp+6Ch] [rbp+13h]
  __int64 *v37; // [rsp+70h] [rbp+17h]
  int v38; // [rsp+78h] [rbp+1Fh]
  int v39; // [rsp+7Ch] [rbp+23h]
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = *(_QWORD *)(a1 + 72);
  v4 = *(_DWORD *)(a1 + 56);
  v29 = 0;
  v32 = a2;
  v6 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 120LL);
  if ( (char *)v6 == (char *)sub_1800ABD30 )
    v7 = sub_1800ABD30(v2, &v29);
  else
    v7 = v6(v2, &v29);
  v8 = v7;
  if ( v7 < 0 )
  {
    v23 = 1836LL;
LABEL_42:
    v25 = v8;
    goto LABEL_43;
  }
  if ( v29 )
  {
    v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 80) + 56LL))(
            *(_QWORD *)(a1 + 80),
            a2,
            1LL);
    v8 = v24;
    if ( v24 >= 0 )
      goto LABEL_17;
    v25 = (unsigned int)v24;
    v23 = 1842LL;
    goto LABEL_43;
  }
  v9 = *(_QWORD *)(a1 + 80);
  v30[0] = 0;
  v10 = *(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 120LL);
  if ( (char *)v10 == (char *)sub_18000D220 )
    v11 = sub_18000D220(v9, v30);
  else
    v11 = v10(v9, v30);
  v8 = v11;
  if ( v11 < 0 )
  {
    v23 = 1847LL;
    goto LABEL_42;
  }
  if ( !v30[0] )
  {
    v26 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 56) = 14;
    v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 64LL))(v26, 7LL);
    v8 = v27;
    if ( v27 >= 0 )
    {
      v28 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 80) + 56LL))(
              *(_QWORD *)(a1 + 80),
              a2,
              1LL);
      v8 = v28;
      if ( v28 >= 0 )
        goto LABEL_17;
      v25 = (unsigned int)v28;
      v23 = 1865LL;
    }
    else
    {
      v25 = (unsigned int)v27;
      v23 = 1864LL;
    }
LABEL_43:
    sub_1800E45D0(retaddr, v23, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", v25);
    goto LABEL_21;
  }
  if ( a2 )
  {
    v12 = sub_18013525C((HSTRING *)(a1 + 952));
    v8 = v12;
    if ( v12 < 0 )
    {
      v25 = (unsigned int)v12;
      v23 = 1853LL;
      goto LABEL_43;
    }
  }
  v13 = *(_QWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 56) = 12;
  v14 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 112LL);
  if ( v14 == sub_18000D330 )
    v15 = sub_18000D330(v13, 2LL);
  else
    v15 = v14(v13, 2LL);
  v8 = v15;
  if ( v15 < 0 )
  {
    v23 = 1856LL;
    goto LABEL_42;
  }
  v16 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 112LL);
  if ( v16 == sub_18000E150 )
    v17 = sub_18000E150(*(_QWORD *)(a1 + 72));
  else
    v17 = v16(*(_QWORD *)(a1 + 72));
  v8 = v17;
  if ( v17 < 0 )
  {
    v23 = 1857LL;
    goto LABEL_42;
  }
LABEL_17:
  v18 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 104LL);
  if ( v18 == sub_18000D300 )
    v19 = sub_18000D300(*(_QWORD *)(a1 + 80));
  else
    v19 = v18(*(_QWORD *)(a1 + 80));
  v8 = v19;
  if ( v19 < 0 )
  {
    v23 = 1870LL;
    goto LABEL_42;
  }
  v8 = 0;
LABEL_21:
  v20 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v20 > 5u && (unsigned __int8)sub_18010E4F4(v20, 0x200000000000LL) )
  {
    v36 = 0;
    v39 = 0;
    v34 = &v31;
    LODWORD(v32) = *(_DWORD *)(a1 + 56);
    v37 = &v32;
    v31 = v4;
    v35 = 4;
    v38 = 4;
    sub_1800AEDB0(v21, &unk_18064A7F5, 0LL, 0LL, 4, v33);
  }
  return v8;
}

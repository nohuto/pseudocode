/*
 * XREFs of sub_1800BCE20 @ 0x1800BCE20
 * Callers:
 *     sub_1800BC8F0 @ 0x1800BC8F0 (sub_1800BC8F0.c)
 * Callees:
 *     sub_1800BCC0C @ 0x1800BCC0C (sub_1800BCC0C.c)
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 *     sub_1800BDA60 @ 0x1800BDA60 (sub_1800BDA60.c)
 *     sub_1800BE4E0 @ 0x1800BE4E0 (sub_1800BE4E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BCE20(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // esi
  __int64 (__fastcall *v12)(_QWORD, __int64, __int64); // rsi
  char v13; // al
  __int64 v14; // rbx
  void (__fastcall *v15)(__int64); // rdi
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-10h] BYREF
  __int64 v23; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+28h]
  int v25; // [rsp+60h] [rbp+30h] BYREF

  if ( !*(_QWORD *)(a1 + 40) )
  {
    sub_1800E45D0(
      retaddr,
      108LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      2147549448LL);
    return 2147549448LL;
  }
  v8 = *a2;
  v22 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 184);
  if ( (char *)v9 == (char *)sub_1800BE4E0 )
    v10 = sub_1800BE4E0(a2, &v22);
  else
    v10 = v9(a2, &v22);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      111LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (unsigned int)v10);
    goto LABEL_9;
  }
  v12 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL);
  if ( v12 == sub_1800BDA60 )
    v13 = sub_1800BDA60(*(_QWORD *)(a1 + 24), a4, v22);
  else
    v13 = v12(*(_QWORD *)(a1 + 24), a4, v22);
  if ( !v13 )
  {
    v23 = 0LL;
    v17 = sub_1800BCC0C(a1, a4, &v23);
    v18 = v23;
    v11 = v17;
    if ( v17 >= 0 )
    {
      v20 = *a2;
      v25 = 3;
      v21 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, int *))(v20 + 232))(a2, v22, v23, &v25);
      if ( v21 < 0 )
        sub_180145174(
          retaddr,
          117LL,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
          (unsigned int)v21);
      v17 = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)a3 + 24LL))(a3, v18, v25 != 3);
      v11 = v17;
      if ( v17 >= 0 )
        goto LABEL_16;
      v19 = 118LL;
    }
    else
    {
      v19 = 115LL;
    }
    sub_1800E45D0(
      retaddr,
      v19,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (unsigned int)v17);
LABEL_16:
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    goto LABEL_9;
  }
  v11 = 0;
LABEL_9:
  v14 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    v15 = *(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)sub_1800BD7E0 )
      sub_1800BD7E0(v14);
    else
      v15(v14);
  }
  return v11;
}

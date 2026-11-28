/*
 * XREFs of sub_1800BCC0C @ 0x1800BCC0C
 * Callers:
 *     sub_1800BCE20 @ 0x1800BCE20 (sub_1800BCE20.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_18008BDE0 @ 0x18008BDE0 (sub_18008BDE0.c)
 *     sub_1800BD3C0 @ 0x1800BD3C0 (sub_1800BD3C0.c)
 *     sub_1800BD7E0 @ 0x1800BD7E0 (sub_1800BD7E0.c)
 *     sub_1800BDA60 @ 0x1800BDA60 (sub_1800BDA60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BCC0C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall *v6)(_QWORD, _DWORD *, volatile signed __int32 **); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // edi
  __int64 (__fastcall *v11)(__int64, unsigned int, __int64, __int64 *); // rsi
  int v12; // eax
  __int64 (__fastcall *v13)(_QWORD, __int64, __int64); // rsi
  char v14; // al
  __int64 v15; // rbx
  void (__fastcall *v16)(__int64); // rsi
  __int64 v17; // rdx
  __int64 v18; // r9
  volatile signed __int32 *v19; // rdi
  __int64 (__fastcall *v20)(volatile signed __int32 *); // rsi
  void *retaddr; // [rsp+58h] [rbp+38h]
  unsigned int v23; // [rsp+60h] [rbp+40h] BYREF
  __int64 v24; // [rsp+70h] [rbp+50h] BYREF
  volatile signed __int32 *v25; // [rsp+78h] [rbp+58h] BYREF

  *a3 = 0LL;
  v25 = 0LL;
  v6 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, volatile signed __int32 **))(**(_QWORD **)(a1 + 16) + 40LL);
  if ( (char *)v6 == (char *)sub_1800BD3C0 )
    v7 = sub_1800BD3C0(*(_QWORD *)(a1 + 16), dword_1805EF050, &v25);
  else
    v7 = v6(*(_QWORD *)(a1 + 16), dword_1805EF050, &v25);
  v8 = v7;
  if ( v7 < 0 )
  {
    v17 = 126LL;
    goto LABEL_17;
  }
  v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v25 + 24LL))(v25, &v23);
  v8 = v9;
  if ( v9 < 0 )
  {
    v18 = (unsigned int)v9;
    v17 = 129LL;
    goto LABEL_18;
  }
  v10 = 0;
  if ( !v23 )
  {
LABEL_16:
    v8 = -2147023728;
    v17 = 136LL;
LABEL_17:
    v18 = v8;
LABEL_18:
    sub_1800E45D0(retaddr, v17, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp", v18);
    goto LABEL_19;
  }
  while ( 1 )
  {
    v24 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64 *))(*(_QWORD *)v25 + 32LL);
    v12 = v11 == sub_18008BB90
        ? sub_18008BB90((__int64)v25, v10, (__int64)&unk_1805F7B08, &v24)
        : v11((__int64)v25, v10, (__int64)&unk_1805F7B08, &v24);
    v8 = v12;
    if ( v12 < 0 )
      break;
    v13 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL);
    if ( v13 == sub_1800BDA60 )
      v14 = sub_1800BDA60(*(_QWORD *)(a1 + 24), a2, v24);
    else
      v14 = v13(*(_QWORD *)(a1 + 24), a2, v24);
    if ( v14 )
    {
      sub_180007414(&v24);
      v8 = 0;
      *a3 = v24;
      goto LABEL_31;
    }
    v15 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      v16 = *(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL);
      if ( (char *)v16 == (char *)sub_1800BD7E0 )
        sub_1800BD7E0(v15);
      else
        v16(v15);
    }
    if ( ++v10 >= v23 )
      goto LABEL_16;
  }
  sub_1800E45D0(
    retaddr,
    133LL,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
    (unsigned int)v12);
LABEL_31:
  sub_1800FC0EC(&v24);
LABEL_19:
  v19 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    v20 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL);
    if ( v20 == sub_18008BDE0 )
      sub_18008BDE0(v19);
    else
      v20(v19);
  }
  return v8;
}

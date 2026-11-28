/*
 * XREFs of sub_18002C980 @ 0x18002C980
 * Callers:
 *     sub_180005168 @ 0x180005168 (sub_180005168.c)
 *     sub_180028980 @ 0x180028980 (sub_180028980.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002C340 @ 0x18002C340 (sub_18002C340.c)
 *     sub_18002D404 @ 0x18002D404 (sub_18002D404.c)
 *     sub_18002D750 @ 0x18002D750 (sub_18002D750.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18002EE70 @ 0x18002EE70 (sub_18002EE70.c)
 *     sub_18002EF20 @ 0x18002EF20 (sub_18002EF20.c)
 *     sub_180045DE8 @ 0x180045DE8 (sub_180045DE8.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002C980(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // r14
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // r14
  int v13; // eax
  void (__fastcall *v14)(__int64, _QWORD, __int64, __int64); // rbx
  __int64 (__fastcall *v15)(__int64); // rbx
  int v16; // eax
  __int64 v18; // rdx
  void *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v20; // [rsp+60h] [rbp+30h] BYREF
  __int64 v21; // [rsp+68h] [rbp+38h] BYREF
  __int64 v22; // [rsp+70h] [rbp+40h] BYREF
  __int64 v23; // [rsp+78h] [rbp+48h] BYREF

  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 88LL);
  if ( (char *)v4 == (char *)sub_18002EF20 )
    v5 = sub_18002EF20(a2, &v22);
  else
    v5 = v4(a2, &v22);
  sub_180045DE8(a1 + 2496, v5);
  sub_180007844(&v22);
  if ( !*(_QWORD *)(a1 + 2504) )
  {
    v7 = -2147019873;
    sub_1800E45D0(retaddr, 632LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", 2147947423LL);
    return v7;
  }
  v23 = 0LL;
  v6 = sub_18002D404(a1 + 2504, &v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 635LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v6);
    goto LABEL_18;
  }
  v21 = 0LL;
  v8 = v23;
  sub_180008184(&v21);
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 40LL);
  if ( v9 == sub_18002C340 )
    v10 = sub_18002C340(v8, &v21);
  else
    v10 = v9(v8, &v21);
  v7 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0(retaddr, 638LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v10);
    goto LABEL_17;
  }
  v20 = 0LL;
  v11 = *(_QWORD *)(a1 + 2464);
  v22 = 0x100000001LL;
  sub_180008184(&v20);
  v12 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v11 + 112LL);
  if ( v12 == sub_180099A10 )
    v13 = sub_180099A10(v11, v21, v22, (unsigned int)&unk_1805EE458, (__int64)&v20);
  else
    v13 = v12(v11, v21, v22, &unk_1805EE458, (__int64)&v20);
  v7 = v13;
  if ( v13 < 0 )
  {
    v18 = 641LL;
  }
  else
  {
    v14 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 80LL);
    if ( (char *)v14 == (char *)sub_18002D750 )
    {
      sub_18002D750(a2, *(_QWORD *)(a1 + 2464), a1, v20);
    }
    else if ( (char *)v14 == (char *)sub_18002EE70 )
    {
      sub_18002EE70(a2, *(_QWORD *)(a1 + 2464), a1, v20);
    }
    else
    {
      v14(a2, *(_QWORD *)(a1 + 2464), a1, v20);
    }
    v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL);
    if ( v15 == sub_18002E680 )
      v16 = sub_18002E680(a2);
    else
      v16 = v15(a2);
    v7 = v16;
    if ( v16 >= 0 )
      goto LABEL_16;
    v18 = 643LL;
  }
  sub_1800E45D0(retaddr, v18, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v7);
LABEL_16:
  sub_180008184(&v20);
LABEL_17:
  sub_180008184(&v21);
LABEL_18:
  sub_180008184(&v23);
  return v7;
}

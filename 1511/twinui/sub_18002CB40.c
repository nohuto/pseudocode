/*
 * XREFs of sub_18002CB40 @ 0x18002CB40
 * Callers:
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180042030 @ 0x180042030 (sub_180042030.c)
 *     sub_180060CF0 @ 0x180060CF0 (sub_180060CF0.c)
 *     sub_18006291C @ 0x18006291C (sub_18006291C.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180090458 @ 0x180090458 (sub_180090458.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002CB40(__int64 a1, int a2, __int64 a3)
{
  void (__fastcall *v5)(__int64, __int64, __int64); // r14
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(__int64, __int64); // rdi
  int v9; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  if ( a2 != 1 )
  {
    v7 = -2147467263;
    sub_1800E45D0(retaddr, 564LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", 2147500033LL);
    return v7;
  }
  v13 = *(_QWORD *)(a1 + 2464);
  sub_180007414(&v13);
  sub_180088B08(v15, &v13, &xmmword_1805EE448, 0LL);
  sub_180127748(&v13);
  v14 = 0LL;
  sub_180090458(a1 + 2504, &v14);
  v5 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 24LL);
  if ( (char *)v5 == (char *)sub_180060CF0 )
    sub_180060CF0(v14, 1LL, 1LL);
  else
    v5(v14, 1LL, 1LL);
  v17 = 0LL;
  sub_180008184(&v17);
  v6 = sub_18006291C(a1, 1LL, &unk_1805F7380, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 575LL;
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 104LL);
    if ( v8 == sub_180042030 )
      v9 = sub_180042030(v17, a3);
    else
      v9 = v8(v17, a3);
    v7 = v9;
    if ( v9 >= 0 )
      goto LABEL_8;
    v11 = (unsigned int)v9;
    v12 = 576LL;
  }
  sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v11);
LABEL_8:
  sub_180008184(&v17);
  sub_180008184(&v14);
  sub_180088A04(v15);
  return v7;
}

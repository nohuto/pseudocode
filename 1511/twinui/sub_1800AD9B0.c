/*
 * XREFs of sub_1800AD9B0 @ 0x1800AD9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AB740 @ 0x1800AB740 (sub_1800AB740.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AD9B0(__int64 a1, __m128i *a2, __m128i *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, _DWORD *, __int64 *); // rdi
  int v6; // eax
  unsigned int v7; // edi
  __m128i v8; // xmm1
  __int64 (__fastcall *v9)(__int64, __m128i *, __m128i *); // rdi
  int v10; // eax
  __int64 v11; // rsi
  __int64 v13; // r9
  __int64 v14; // rdx
  __m128i v15; // [rsp+20h] [rbp-28h] BYREF
  __m128i v16; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 168) )
    return 2147943568LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 168);
  v18 = 0LL;
  v6 = (**v5)(v5, &dword_1805EF3E0, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = (unsigned int)v6;
    v14 = 608LL;
  }
  else
  {
    v8 = *a2;
    v15 = *a3;
    v16 = v8;
    v9 = *(__int64 (__fastcall **)(__int64, __m128i *, __m128i *))(*(_QWORD *)v18 + 24LL);
    if ( v9 == sub_1800AB740 )
      v10 = sub_1800AB740(v18, &v16, &v15);
    else
      v10 = v9(v18, &v16, &v15);
    v7 = v10;
    if ( v10 >= 0 )
      goto LABEL_6;
    v13 = (unsigned int)v10;
    v14 = 609LL;
  }
  sub_1800E45D0(retaddr, v14, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v13);
LABEL_6:
  v11 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v7;
}

/*
 * XREFs of sub_180035C90 @ 0x180035C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D524 @ 0x18002D524 (sub_18002D524.c)
 *     sub_180036424 @ 0x180036424 (sub_180036424.c)
 *     sub_180036810 @ 0x180036810 (sub_180036810.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180035C90(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, __int64 *, _QWORD, _QWORD); // rdi
  _QWORD *v5; // r12
  int v6; // eax
  int v7; // esi
  __m128i v8; // xmm6
  __int32 v9; // edi
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, _DWORD *); // r15
  LANGID ThreadUILanguage; // ax
  void (__fastcall *v13)(_QWORD, __m128i *); // rdi
  __int32 v14; // eax
  __int32 v15; // ecx
  __int64 v16; // rbx
  void (__fastcall *v17)(__int64, __m128i *); // rdi
  __int64 v19; // rdx
  __int32 v20; // esi
  __int32 v21; // eax
  _DWORD v22[2]; // [rsp+28h] [rbp-39h] BYREF
  __int64 v23; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-29h] BYREF
  __m128i v25; // [rsp+48h] [rbp-19h] BYREF
  __int64 v26; // [rsp+58h] [rbp-9h] BYREF
  int v27; // [rsp+60h] [rbp-1h]
  int v28; // [rsp+64h] [rbp+3h]
  __m128i v29; // [rsp+68h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v26 = *(_QWORD *)(a1 + 216);
  sub_180007414(&v26);
  sub_180088B08(v24, &v26, &xmmword_1805EE448, 0LL);
  sub_180127748(&v26);
  v2 = *(_DWORD *)(a1 + 52);
  v3 = *(_QWORD *)(a1 + 80);
  LODWORD(v26) = *(_DWORD *)(a1 + 48);
  v27 = v26 + 1;
  HIDWORD(v26) = v2;
  v28 = v2 + 1;
  v4 = *(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v4 == (char *)sub_18007A000 )
    sub_18007A000(v3, &v26, 0LL, 0LL);
  else
    v4(v3, &v26, 0LL, 0LL);
  sub_180036424(a1);
  v5 = (_QWORD *)(a1 + 744);
  v6 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v25.m128i_i64[0] = 0LL;
  v7 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v22[0] = 0;
  v22[1] = 0;
  v23 = 0LL;
  v25.m128i_i64[1] = __PAIR64__(v6, v7);
  v8 = v25;
  v9 = _mm_srli_si128(v25, 8).m128i_i32[1];
  v10 = sub_18002D524((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 744), &v23);
  if ( v10 < 0 )
  {
    v19 = 247LL;
LABEL_21:
    sub_180145174(retaddr, v19, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp", (unsigned int)v10);
    goto LABEL_9;
  }
  v11 = *(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v23 + 24LL);
  if ( (char *)v11 == (char *)sub_180036810 )
    v10 = sub_180036810(v23, v22);
  else
    v10 = v11(v23, v22);
  if ( v10 < 0 )
  {
    v19 = 248LL;
    goto LABEL_21;
  }
  if ( v9 <= v22[0] )
    v9 = v22[0];
LABEL_9:
  v25.m128i_i32[0] = v25.m128i_i32[2] - v9;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
  {
    v20 = v7 - v25.m128i_i32[2];
    v21 = v20 - v25.m128i_i32[0];
    v25.m128i_i32[0] = v20;
    v25.m128i_i32[2] += v21;
  }
  v13 = *(void (__fastcall **)(_QWORD, __m128i *))(*(_QWORD *)*v5 + 104LL);
  if ( (char *)v13 == (char *)sub_18006B340 )
    sub_18006B340(*v5, &v25);
  else
    v13(*v5, &v25);
  v14 = *(_DWORD *)(a1 + 328);
  v15 = v25.m128i_i32[2] - v25.m128i_i32[0];
  v16 = *(_QWORD *)(a1 + 736);
  v29 = v8;
  if ( v14 > v25.m128i_i32[2] - v25.m128i_i32[0] )
    v15 = v14;
  v29.m128i_i32[2] -= v15;
  v29.m128i_i32[0] = v15;
  v17 = *(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v16 + 104LL);
  if ( (char *)v17 == (char *)sub_18006B340 )
    sub_18006B340(v16, &v29);
  else
    v17(v16, &v29);
  sub_180008184(&v23);
  return sub_180088A04(v24);
}

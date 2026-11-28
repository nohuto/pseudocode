/*
 * XREFs of sub_180056390 @ 0x180056390
 * Callers:
 *     sub_180055940 @ 0x180055940 (sub_180055940.c)
 *     sub_180058630 @ 0x180058630 (sub_180058630.c)
 * Callees:
 *     sub_180056350 @ 0x180056350 (sub_180056350.c)
 *     sub_18005647C @ 0x18005647C (sub_18005647C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__m128i *__fastcall sub_180056390(_DWORD *a1, __m128i *a2)
{
  __int64 (__fastcall *v4)(__int64); // rdi
  int v5; // eax
  int v6; // edx
  int v7; // edi
  int v8; // eax
  int v9; // edx
  float v10; // xmm6_4
  float v11; // xmm1_4
  __m128i v12; // xmm0
  __m128i *result; // rax
  float v14; // xmm6_4
  float v15; // xmm1_4
  _BYTE v16[16]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-30h]

  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL);
  if ( v4 == sub_180056350 )
    v5 = sub_180056350((__int64)a1);
  else
    v5 = v4((__int64)a1);
  v6 = a1[6];
  v7 = v5;
  v17 = 0LL;
  v18 = 0LL;
  v8 = MulDiv(300, v6, 100);
  v9 = a1[6];
  v10 = (float)v8;
  *((float *)&v18 + 1) = (float)v8;
  v11 = (float)MulDiv(620, v9, 100);
  *(float *)&v18 = v11;
  if ( v7 == 1 )
  {
    v14 = v10 * 0.75;
    v15 = v11 * 0.75;
LABEL_9:
    v18 = __PAIR64__(LODWORD(v14), LODWORD(v15));
    goto LABEL_5;
  }
  if ( !v7 )
  {
    v14 = v10 * 0.5;
    v15 = v11 * 0.5;
    goto LABEL_9;
  }
LABEL_5:
  v12 = _mm_loadu_si128((const __m128i *)sub_18005647C(v16, a1 + 2, &v17));
  result = a2;
  *a2 = v12;
  return result;
}

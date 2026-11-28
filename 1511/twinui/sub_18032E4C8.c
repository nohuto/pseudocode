/*
 * XREFs of sub_18032E4C8 @ 0x18032E4C8
 * Callers:
 *     sub_18032DA9C @ 0x18032DA9C (sub_18032DA9C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180051604 @ 0x180051604 (sub_180051604.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E0E80 @ 0x1801E0E80 (sub_1801E0E80.c)
 *     sub_180350338 @ 0x180350338 (sub_180350338.c)
 *     sub_180377D6C @ 0x180377D6C (sub_180377D6C.c)
 *     sub_180552F64 @ 0x180552F64 (sub_180552F64.c)
 */

char __fastcall sub_18032E4C8(__int64 *a1, unsigned int a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rcx
  int v12; // [rsp+30h] [rbp-69h] BYREF
  __int64 v13; // [rsp+38h] [rbp-61h] BYREF
  HGDIOBJ h[2]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-49h] BYREF
  int v16; // [rsp+58h] [rbp-41h] BYREF
  __int64 v17; // [rsp+60h] [rbp-39h]
  __int64 v18; // [rsp+68h] [rbp-31h]
  int v19; // [rsp+70h] [rbp-29h]
  int v20; // [rsp+74h] [rbp-25h]
  int v21; // [rsp+78h] [rbp-21h]
  int v22; // [rsp+7Ch] [rbp-1Dh]
  int v23; // [rsp+80h] [rbp-19h]
  int v24; // [rsp+84h] [rbp-15h]
  __int64 v25; // [rsp+88h] [rbp-11h]
  __m128i v26; // [rsp+90h] [rbp-9h] BYREF
  tagRECT rc; // [rsp+A0h] [rbp+7h] BYREF

  (*(void (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)*a3 + 112LL))(*a3, &v12, v15);
  v16 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v23 = 0;
  v25 = 0LL;
  v21 = -1;
  v22 = -1;
  v6 = *a1;
  v26 = 0LL;
  v20 = 1;
  v24 = 1;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, int *, _QWORD, __m128i *))(**(_QWORD **)(v6 + 200) + 32LL))(
         *(_QWORD *)(v6 + 200),
         a2,
         1LL,
         &v16,
         0LL,
         &v26) >= 0
    && sub_1801E0E80(v26.m128i_i32, *(int **)a1[1]) )
  {
    v7 = *a1;
    if ( *(_BYTE *)(*a1 + 252) )
    {
      *(_OWORD *)h = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, HGDIOBJ *))(**(_QWORD **)(v7 + 208) + 560LL))(
             *(_QWORD *)(v7 + 208),
             *(_QWORD *)(v7 + 256),
             a2,
             0LL,
             h) >= 0 )
      {
        v26.m128i_i32[0] = (int)(float)(*(float *)h + 0.5);
        v26.m128i_i32[1] = (int)(float)(*((float *)h + 1) + 0.5);
        v26.m128i_i32[2] = (int)(float)(*(float *)&h[1] + 0.5);
        v26.m128i_i32[3] = (int)(float)(*((float *)&h[1] + 1) + 0.5);
      }
    }
    v13 = 0LL;
    v8 = *a3;
    sub_180008184(&v13);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 120LL))(v8, &v13);
    if ( !v13 || v19 == 3 )
    {
      sub_180051604(*(HDC *)a1[2], v26.m128i_i32, v12);
    }
    else
    {
      sub_180552F64(*(HDC *)a1[2]);
      v9 = *a1;
      rc = (tagRECT)_mm_load_si128(&v26);
      InflateRect(
        &rc,
        (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8)) - *(_DWORD *)(v9 + 244) - _mm_cvtsi128_si32((__m128i)rc))
      / -2,
        (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 12))
       - *(_DWORD *)(v9 + 248)
       - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 4)))
      / -2);
      if ( (*(int (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v13 + 24LL))(v13, h) >= 0 )
        sub_180377D6C(*(HDC *)a1[2], h[0], 255);
    }
    if ( *(_DWORD *)a1[4] )
      sub_180350338(v10, *(_QWORD *)a1[2], &v26);
    sub_180008184(&v13);
  }
  sub_180008184(a3);
  return 1;
}

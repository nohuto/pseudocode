/*
 * XREFs of sub_18037744C @ 0x18037744C
 * Callers:
 *     sub_1803653B0 @ 0x1803653B0 (sub_1803653B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802252B4 @ 0x1802252B4 (sub_1802252B4.c)
 *     sub_180377F70 @ 0x180377F70 (sub_180377F70.c)
 */

__int64 __fastcall sub_18037744C(__int64 *a1, __int64 a2, __int64 **a3)
{
  HRESULT Instance; // edi
  __int64 v6; // rax
  float v7; // xmm1_4
  float v8; // xmm2_4
  bool v9; // bl
  __m128i v10; // xmm1
  int v11; // r8d
  int v12; // ecx
  int v13; // eax
  __m128i v14; // xmm1
  __m128i v15; // xmm0
  int v16; // r8d
  int v17; // edx
  int v18; // r9d
  __int64 v19; // rsi
  __int64 *v20; // rax
  LPVOID ppv[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall **v24)(); // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  int v26[2]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v27; // [rsp+60h] [rbp-10h]
  unsigned int v29; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v30 = 0LL;
  if ( !(_DWORD)a2 || !HIDWORD(a2) )
    return (unsigned int)-2147024809;
  Instance = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a1 + 32))(a1, &v30);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  if ( !(_DWORD)v30 || !HIDWORD(v30) )
    return (unsigned int)-2147024809;
  Instance = 0;
  if ( a2 == v30 )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64 *))(*a1 + 8))(a1);
  }
  else
  {
    v6 = *a1;
    v29 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 24))(a1, &v23);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a1 + 40))(a1, &v29);
    v25 = 0LL;
    v24 = &off_18060DDA0;
    if ( Instance >= 0 )
    {
      v26[0] = 0;
      v26[1] = 0;
      v27 = a2;
      v7 = (float)(int)v30 / (float)SHIDWORD(v30);
      v8 = (float)(int)a2 / (float)SHIDWORD(a2);
      v9 = v7 != v8;
      if ( v7 < 1.0 || v8 > v7 )
      {
        v14 = *(__m128i *)sub_1802252B4((int *)ppv, v26, v30, a2);
        v15 = _mm_srli_si128(v14, 8);
        *(__m128i *)ppv = v14;
        v16 = v15.m128i_i32[1] + 1;
        if ( v15.m128i_i32[1] != v14.m128i_i32[1] )
          v16 = HIDWORD(ppv[1]);
        v17 = (HIDWORD(v30) + v14.m128i_i32[1] - v16) / 3;
        HIDWORD(ppv[1]) = v17 + v16;
        HIDWORD(ppv[0]) = v14.m128i_i32[1] + v17;
      }
      else
      {
        v10 = *(__m128i *)sub_1802252B4((int *)ppv, v26, SHIDWORD(v30), SHIDWORD(a2));
        v11 = _mm_cvtsi128_si32(v10);
        v12 = _mm_cvtsi128_si32(_mm_srli_si128(v10, 8));
        *(__m128i *)ppv = v10;
        if ( v12 == v11 )
          ++v12;
        v13 = (v11 + (int)v30 - v12) / 2;
        LODWORD(ppv[0]) = v13 + v11;
        LODWORD(ppv[1]) = v13 + v12;
      }
      sub_1800516EC((__int64)&v24);
      LOBYTE(v18) = v9;
      Instance = sub_180377F70(v23, (unsigned int)ppv, (unsigned int)v26, v18, (__int64)&v25);
      if ( Instance >= 0 )
      {
        ppv[0] = 0LL;
        sub_180008184((__int64 *)ppv);
        Instance = CoCreateInstance(&stru_18060EDF8, 0LL, 1u, &stru_18060DDC0, ppv);
        if ( Instance >= 0 )
        {
          v19 = v25;
          v25 = 0LL;
          Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], v19, v29);
          if ( Instance >= 0 )
          {
            v20 = (__int64 *)ppv[0];
            ppv[0] = 0LL;
            *a3 = v20;
          }
        }
        sub_180008184((__int64 *)ppv);
      }
    }
    v24 = &off_18060DDA0;
    sub_1800516EC((__int64)&v24);
  }
  return (unsigned int)Instance;
}

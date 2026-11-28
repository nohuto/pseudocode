/*
 * XREFs of sub_18027A3BC @ 0x18027A3BC
 * Callers:
 *     sub_180279560 @ 0x180279560 (sub_180279560.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180076430 @ 0x180076430 (sub_180076430.c)
 *     sub_180076790 @ 0x180076790 (sub_180076790.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180277298 @ 0x180277298 (sub_180277298.c)
 *     sub_180279AD8 @ 0x180279AD8 (sub_180279AD8.c)
 */

__int64 __fastcall sub_18027A3BC(_QWORD *a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  int v8; // edi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rcx
  int *v12; // rsi
  int v13; // xmm1_4
  int v14; // xmm1_4
  __int64 v15; // rcx
  float v16; // xmm7_4
  float v17; // xmm8_4
  float v18; // xmm9_4
  float v19; // xmm10_4
  __int64 *v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // r14
  __int64 v23; // rdx
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h]
  __int64 *v28; // [rsp+70h] [rbp-98h] BYREF
  __m128 v29; // [rsp+78h] [rbp-90h] BYREF
  int *v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h] BYREF
  __m128 v32; // [rsp+98h] [rbp-70h] BYREF
  double v33; // [rsp+A8h] [rbp-60h]
  double v34; // [rsp+B0h] [rbp-58h]

  *a3 = 0LL;
  v28 = 0LL;
  sub_180008184((__int64 *)&v28);
  v8 = sub_180076430((__int64)a1, &v28, a2, a4);
  if ( v8 >= 0 )
  {
    v25 = 0LL;
    v9 = a1[57];
    sub_180008184(&v25);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 144LL))(v9, &v25);
    if ( v8 >= 0 )
    {
      v10 = a1[55];
      v30 = 0LL;
      v31 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int **, __int64 *))(*(_QWORD *)v10 + 72LL))(
             v10,
             a2,
             260LL,
             &v30,
             &v31);
      if ( v8 >= 0 )
      {
        v12 = v30;
        v13 = v30[9];
        LODWORD(v26) = v30[8];
        LODWORD(v27) = v30[10];
        HIDWORD(v26) = v13;
        sub_180277298(v11, (float *)&v26, &v29);
        v14 = v12[6];
        LODWORD(v26) = v12[5];
        LODWORD(v27) = v12[7];
        HIDWORD(v26) = v14;
        sub_180277298(v15, (float *)&v26, &v32);
        if ( v29.m128_f32[3] == 0.0 )
        {
          v16 = v32.m128_f32[0];
          v17 = v32.m128_f32[1];
          v18 = v32.m128_f32[2];
          v19 = v32.m128_f32[3];
          v29.m128_u64[0] = v32.m128_u64[0];
          v29.m128_u64[1] = v32.m128_u32[2];
        }
        else
        {
          v19 = v32.m128_f32[3];
          if ( v32.m128_f32[3] == 0.0 )
          {
            v16 = v29.m128_f32[0];
            v19 = 0.0;
            v17 = v29.m128_f32[1];
            v18 = v29.m128_f32[2];
          }
          else
          {
            v18 = v32.m128_f32[2];
            v17 = v32.m128_f32[1];
            v16 = v32.m128_f32[0];
          }
        }
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 96LL))(v25);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 112LL))(v25);
          if ( v8 >= 0 )
            v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 128LL))(v25);
        }
        v26 = 0LL;
        if ( v8 >= 0 )
        {
          v32 = v29;
          sub_1800CE624(&v26);
          v8 = sub_180279AD8(a1, (__int64)&v32, v25, &v26);
          if ( v8 >= 0 )
          {
            v20 = v28;
            *(double *)v32.m128_u64 = v16;
            *(double *)&v32.m128_u64[1] = v17;
            v33 = v18;
            v34 = v19;
            v8 = sub_180076790((__int64)a1, v30[2], v30[3], v31, v28, v26, (__int64)&v32, 4u, 0);
            if ( v8 >= 0 )
            {
              v21 = a1[55];
              v22 = *v20;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 64LL))(v21);
              v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v22 + 96))(v20, v23, 0LL);
              if ( v8 >= 0 )
              {
                sub_180007414(&v25);
                v8 = 0;
                *a3 = v25;
              }
            }
          }
        }
        sub_1800CE624(&v26);
      }
    }
    sub_180008184(&v25);
  }
  sub_180008184((__int64 *)&v28);
  return (unsigned int)v8;
}

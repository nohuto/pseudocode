/*
 * XREFs of sub_18044E8E0 @ 0x18044E8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044E550 @ 0x18044E550 (sub_18044E550.c)
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 *     sub_180581410 @ 0x180581410 (sub_180581410.c)
 */

__int64 __fastcall sub_18044E8E0(__int64 a1, int *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  int v8; // r9d
  HWND v10; // rcx
  __int64 v11; // r14
  unsigned int v12; // eax
  __m128i v13; // xmm0
  int v14; // eax
  __int64 (__fastcall *v15)(__int64, __int64 *); // rbx
  __int64 v16; // [rsp+40h] [rbp-18h] BYREF
  float v17; // [rsp+48h] [rbp-10h]
  unsigned __int32 v18; // [rsp+4Ch] [rbp-Ch]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  SetWindowPos(*(HWND *)(a1 + 48), 0LL, 0, 0, a2[2] - *a2, a2[3] - a2[1], 0x254u);
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
  {
    v5 = sub_18057D5F4(v4, (unsigned int)(a2[2] - *a2), (unsigned int)(a2[3] - a2[1]));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 398;
LABEL_4:
      v8 = v5;
LABEL_5:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp", v8);
      return v6;
    }
  }
  else if ( !sub_18044E550(a1 - 56) )
  {
    v10 = *(HWND *)(a1 + 120);
    if ( !v10 )
    {
      v6 = -2147418113;
      v7 = 404;
      v8 = -2147418113;
      goto LABEL_5;
    }
    SetWindowPos(v10, 0LL, *a2, a2[1], a2[2] - *a2, a2[3] - a2[1], 0x255u);
    v11 = *(_QWORD *)(a1 + 104);
    if ( !v11 )
    {
      v6 = -2147418113;
      v7 = 408;
      v8 = -2147418113;
      goto LABEL_5;
    }
    v12 = a2[3] - a2[1];
    v16 = 0LL;
    v13 = _mm_cvtsi32_si128(v12);
    v14 = a2[2] - *a2;
    v18 = _mm_cvtepi32_ps(v13).m128_u32[0];
    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 72LL);
    v17 = (float)v14;
    v5 = v15(v11, &v16);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 414;
      goto LABEL_4;
    }
    v5 = sub_180581410(*(_QWORD *)(a1 + 120), a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 415;
      goto LABEL_4;
    }
  }
  return 0LL;
}

/*
 * XREFs of sub_18005E330 @ 0x18005E330
 * Callers:
 *     sub_18005D390 @ 0x18005D390 (sub_18005D390.c)
 *     sub_1800FECF0 @ 0x1800FECF0 (sub_1800FECF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     GetLocaleInfoW @ 0x18014C492 (GetLocaleInfoW.c)
 */

__int64 __fastcall sub_18005E330(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v4; // rdx
  __m128i v6; // xmm2
  float v7; // xmm6_4
  LANGID ThreadUILanguage; // ax
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  __int64 v19; // r15
  __int64 v20; // rdi
  __int64 v21; // rdi
  float v23; // xmm2_4
  float v24; // xmm3_4
  WCHAR LCData[4]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v26; // [rsp+48h] [rbp-31h] BYREF
  __int64 v27; // [rsp+50h] [rbp-29h] BYREF
  float v28; // [rsp+58h] [rbp-21h]
  float v29; // [rsp+5Ch] [rbp-1Dh]
  __int64 v30; // [rsp+60h] [rbp-19h] BYREF
  float v31; // [rsp+68h] [rbp-11h]
  float v32; // [rsp+6Ch] [rbp-Dh]
  float v33[4]; // [rsp+70h] [rbp-9h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v30 = 0LL;
  v4 = *a1;
  v6 = _mm_cvtsi32_si128(*(_DWORD *)(*a1 + 320));
  v27 = 0LL;
  v32 = (float)SHIDWORD(a3);
  v29 = (float)SHIDWORD(a3);
  v31 = _mm_cvtepi32_ps(v6).m128_f32[0];
  v7 = (float)(int)a3;
  v28 = (float)(int)a3;
  *(float *)&v27 = (float)*(int *)(v4 + 336) + v31;
  v28 = (float)(int)a3 - (float)*(int *)(v4 + 340);
  ThreadUILanguage = GetThreadUILanguage();
  if ( GetLocaleInfoW(ThreadUILanguage, 0x20000070u, LCData, 2) > 0 && *(_DWORD *)LCData == 1 )
  {
    v23 = v31 - *(float *)&v30;
    v24 = v28 - *(float *)&v27;
    v31 = v7 - (float)(*(float *)&v30 - 0.0);
    *(float *)&v30 = v31 - v23;
    v28 = v7 - (float)(*(float *)&v27 - 0.0);
    *(float *)&v27 = v28 - v24;
  }
  v9 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 568) + 32LL))(*(_QWORD *)(*a1 + 568));
  v26 = v9;
  if ( !v9 )
    goto LABEL_18;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v10 = *a2;
  *(_QWORD *)LCData = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, WCHAR *))(v10 + 40))(a2, v9, 0LL, LCData);
  if ( v11 < 0 )
  {
    sub_1800E45D0(retaddr, 480LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v11);
    sub_180008184((__int64 *)LCData);
LABEL_18:
    sub_180008184(&v26);
    goto LABEL_9;
  }
  (*(void (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a2 + 208))(a2, *(_QWORD *)LCData, &v30);
  v12 = *(_QWORD *)LCData;
  if ( *(_QWORD *)LCData )
  {
    *(_QWORD *)LCData = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_9:
  v13 = *a1;
  *(_QWORD *)LCData = 0LL;
  v26 = 0LL;
  UxTheme_120(&v26, 0LL);
  v14 = UxTheme_121(&v26, 176LL, 0LL, 1LL);
  v15 = *(_QWORD *)LCData;
  v33[3] = 1.0;
  v33[0] = (float)((((unsigned __int8)v14 << 16) | (unsigned int)BYTE2(v14)) >> 16) / 255.0;
  v33[1] = (float)(unsigned __int8)((unsigned __int16)(v14 & 0xFF00) >> 8) / 255.0;
  v33[2] = (float)BYTE2(v14) / 255.0;
  if ( *(_QWORD *)LCData )
  {
    *(_QWORD *)LCData = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = (*(__int64 (__fastcall **)(__int64 *, float *, _QWORD, WCHAR *))(*a2 + 64))(a2, v33, 0LL, LCData);
  v17 = v16;
  if ( v16 < 0 )
  {
    sub_1800E45D0(retaddr, 488LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v16);
    sub_180008184((__int64 *)LCData);
    sub_180145174(retaddr, 468LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", v17);
  }
  else
  {
    v18 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 568) + 24LL))(*(_QWORD *)(v13 + 568));
    v19 = *(_QWORD *)(v13 + 560);
    v20 = v18[1];
    if ( v20 == -1 )
    {
      if ( *v18 )
      {
        do
          ++v20;
        while ( *(_WORD *)(*v18 + 2 * v20) );
      }
      else
      {
        LODWORD(v20) = 0;
      }
    }
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64, __int64 *, _QWORD, _DWORD, _DWORD))(*a2 + 216))(
      a2,
      *v18,
      (unsigned int)v20,
      v19,
      &v27,
      *(_QWORD *)LCData,
      0,
      0);
    v21 = *(_QWORD *)LCData;
    if ( *(_QWORD *)LCData )
    {
      *(_QWORD *)LCData = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  return 0LL;
}

/*
 * XREFs of ?SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z @ 0x1800FAE90
 * Callers:
 *     ?SetPositioningAnchorRect@XamlLauncher@@UEAAJUtagRECT@@0@Z @ 0x1800FCFE0 (-SetPositioningAnchorRect@XamlLauncher@@UEAAJUtagRECT@@0@Z.c)
 * Callees:
 *     ?SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z @ 0x1800F88B0 (-SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncherState::SetPositioningAnchorRect(XamlLauncherState *this, __m128i *a2, __m128i *a3)
{
  __m128i v3; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  __m128i v7; // xmm1
  __int64 v8; // rdx
  __int128 v9; // xmm2
  __int64 v10; // rcx
  __int128 v11; // xmm1
  __int64 (__fastcall *v12)(__int64, __int64, __int64); // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int128 v16; // [rsp+20h] [rbp-20h] BYREF
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v3 = *a3;
  v5 = a3->m128i_i64[0];
  v6 = _mm_srli_si128(v3, 8).m128i_u64[0];
  v7 = *a2;
  v8 = a2->m128i_i64[0];
  v7.m128i_i64[0] = _mm_srli_si128(v7, 8).m128i_u64[0];
  *(float *)&v16 = (float)(int)v5;
  *((float *)&v16 + 1) = (float)SHIDWORD(v5);
  *((float *)&v16 + 2) = (float)((int)v6 - v5);
  *((float *)&v16 + 3) = (float)(HIDWORD(v6) - HIDWORD(v5));
  v9 = v16;
  *(float *)&v16 = (float)(int)v8;
  *((float *)&v16 + 1) = (float)SHIDWORD(v8);
  *((float *)&v16 + 2) = (float)(v7.m128i_i32[0] - v8);
  v10 = *((_QWORD *)this + 7);
  *((float *)&v16 + 3) = (float)(v7.m128i_i32[1] - HIDWORD(v8));
  v11 = v16;
  v16 = v9;
  v17 = v11;
  v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 64LL);
  if ( v12 == CCortanaExperienceManager::SetPositioningAnchorRect )
    v13 = CCortanaExperienceManager::SetPositioningAnchorRect(v10, (__int64)&v17, (__int64)&v16);
  else
    v13 = v12(v10, (__int64)&v17, (__int64)&v16);
  v14 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x316,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v13,
      v16);
  return v14;
}

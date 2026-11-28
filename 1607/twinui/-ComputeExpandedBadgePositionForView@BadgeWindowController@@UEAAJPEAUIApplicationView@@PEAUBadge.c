/*
 * XREFs of ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355CA0
 * Callers:
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x180357F98 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355AB0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x180356170 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1803584E0 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ComputeExpandedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  struct BadgeWindowUtils::WindowPosition *v6; // r8
  int TargetViewPosition; // eax
  unsigned int v8; // esi
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rcx
  int v12; // esi
  int v13; // r14d
  int v14; // eax
  unsigned int v15; // r12d
  __int64 v16; // rdx
  unsigned int v17; // r13d
  __m128i *v18; // rax
  __m128i v19; // xmm6
  unsigned __int64 v20; // rax
  int v21; // r12d
  unsigned __int64 v22; // xmm0_8
  __int32 v23; // edx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // r10d
  __m128i *v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // xmm0_8
  __int32 v31; // edx
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rcx
  int v34; // r9d
  unsigned int v35; // r10d
  int v36; // r11d
  __int32 v37; // eax
  __m128i v38; // xmm0
  bool v39; // bl
  __m128i v40; // [rsp+28h] [rbp-79h] BYREF
  int v41; // [rsp+38h] [rbp-69h] BYREF
  __int64 v42; // [rsp+40h] [rbp-61h] BYREF
  __m128i v43; // [rsp+48h] [rbp-59h] BYREF
  __int128 v44; // [rsp+58h] [rbp-49h] BYREF
  int v45; // [rsp+68h] [rbp-39h]
  __int128 v46; // [rsp+70h] [rbp-31h] BYREF
  __int128 v47; // [rsp+80h] [rbp-21h]
  _DWORD v48[4]; // [rsp+90h] [rbp-11h] BYREF
  _DWORD v49[4]; // [rsp+A0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  memset_0(&v46, 0, 0x20uLL);
  *(_QWORD *)&v47 = 0LL;
  *(_OWORD *)a3 = 0LL;
  BYTE8(v47) = 0;
  HIDWORD(v47) = 100;
  v45 = 100;
  v44 = 0LL;
  *((_OWORD *)a3 + 1) = v47;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v44, v6);
  v8 = TargetViewPosition;
  if ( TargetViewPosition < 0 )
  {
    v9 = 232LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return v8;
  }
  v11 = *((_QWORD *)this + 3);
  v12 = DWORD2(v44);
  v13 = v44;
  v42 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 112LL))(
          v11,
          (unsigned int)(DWORD2(v44) - v44),
          &v42);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 236LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
  *(_QWORD *)&v47 = 0LL;
  BYTE8(v47) = 0;
  HIDWORD(v47) = 100;
  v46 = 0LL;
  v14 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, a2, (struct BadgePosition *)&v46);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 241LL;
    goto LABEL_6;
  }
  v14 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 368LL))(a2, &v41);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 244LL;
    goto LABEL_6;
  }
  v17 = DWORD1(v46);
  v49[3] = DWORD1(v46) + HIDWORD(v42);
  v48[3] = DWORD1(v46) + HIDWORD(v42);
  v49[2] = v46 + v42;
  v48[0] = DWORD2(v46) - v42;
  v48[2] = DWORD2(v46);
  v18 = (__m128i *)v49;
  v49[0] = v46;
  if ( !v41 )
    v18 = (__m128i *)v48;
  v49[1] = DWORD1(v46);
  v48[1] = DWORD1(v46);
  v19 = *v18;
  v20 = v18->m128i_i64[0];
  v43 = v19;
  v21 = 2 - (v41 != 0);
  v22 = _mm_srli_si128(v19, 8).m128i_u64[0];
  v23 = v22;
  v24 = HIDWORD(v22);
  if ( SHIDWORD(v44) > SHIDWORD(v22) )
    LODWORD(v24) = HIDWORD(v44);
  v40.m128i_i32[3] = v24;
  if ( v12 > (int)v22 )
    v23 = v12;
  v25 = HIDWORD(v20);
  v40.m128i_i32[2] = v23;
  if ( SDWORD1(v44) < SHIDWORD(v20) )
    LODWORD(v25) = DWORD1(v44);
  v40.m128i_i32[1] = v25;
  if ( v13 < (int)v20 )
    LODWORD(v20) = v13;
  v40.m128i_i32[0] = v20;
  if ( !Geometry::operator==(&v40, &v44) )
  {
    v28 = (__m128i *)v48;
    if ( !v41 )
      v28 = (__m128i *)v49;
    v19 = *v28;
    v21 = (v41 != 0) + 1;
    v29 = v28->m128i_i64[0];
    v43 = v19;
    v30 = _mm_srli_si128(v19, 8).m128i_u64[0];
    v31 = v30;
    v32 = HIDWORD(v30);
    if ( SHIDWORD(v44) > SHIDWORD(v30) )
      LODWORD(v32) = HIDWORD(v44);
    v40.m128i_i32[3] = v32;
    if ( v12 > (int)v30 )
      v31 = v12;
    v33 = HIDWORD(v29);
    v40.m128i_i32[2] = v31;
    if ( v27 < SHIDWORD(v29) )
      LODWORD(v33) = v27;
    v40.m128i_i32[1] = v33;
    if ( v13 < (int)v29 )
      LODWORD(v29) = v13;
    v40.m128i_i32[0] = v29;
    if ( !Geometry::operator==(&v40, &v44) )
    {
      if ( v34 - v13 > v12 - DWORD2(v46) )
      {
        *(__int64 *)((char *)v40.m128i_i64 + 4) = __PAIR64__(v12, v17);
        v40.m128i_i32[0] = v12 - v36;
        v21 = 2;
        v37 = HIDWORD(v46);
      }
      else
      {
        v40.m128i_i64[0] = __PAIR64__(v35, v13);
        v40.m128i_i32[2] = v13 + v36;
        v21 = 1;
        v37 = v35 + HIDWORD(v42);
      }
      v40.m128i_i32[3] = v37;
      v19 = v40;
      v43 = v40;
    }
  }
  v40 = v19;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v26, a2, &v40, &v43);
  v8 = TargetViewPosition;
  if ( TargetViewPosition < 0 )
  {
    v9 = 284LL;
    goto LABEL_3;
  }
  v38 = v43;
  v39 = v41 != 0;
  *((_DWORD *)a3 + 7) = v45;
  result = 0LL;
  *((_BYTE *)a3 + 24) = v39;
  *((_DWORD *)a3 + 4) = 1;
  *(__m128i *)a3 = v38;
  *((_DWORD *)a3 + 5) = v21;
  return result;
}

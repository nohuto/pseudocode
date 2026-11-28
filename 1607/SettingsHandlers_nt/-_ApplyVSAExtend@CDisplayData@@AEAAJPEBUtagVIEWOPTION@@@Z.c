/*
 * XREFs of ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCEF4
 * Callers:
 *     ?ApplyViewOption@CDisplayData@@UEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D8650 (-ApplyViewOption@CDisplayData@@UEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800DD634 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 *     ?_ConnectPaths@CDisplayData@@AEAAXAEBU_LUID@@IPEBIHPEAHH_N@Z @ 0x1800DDB80 (-_ConnectPaths@CDisplayData@@AEAAXAEBU_LUID@@IPEBIHPEAHH_N@Z.c)
 *     ?_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z@Z @ 0x1800DDE7C (-_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800DDF9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z @ 0x1800DE014 (-_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z.c)
 *     ?_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z @ 0x1800DEBE8 (-_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z.c)
 *     ?_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z @ 0x1800DF110 (-_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z.c)
 *     ?_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z @ 0x1800DF52C (-_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18027BAF4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     DPA_GetPtr @ 0x180290B90 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_ApplyVSAExtend(HDPA *this, const struct tagVIEWOPTION *a2)
{
  __int64 v2; // rsi
  unsigned int v4; // edi
  unsigned int v5; // r15d
  PVOID Ptr; // r14
  bool v7; // di
  int v8; // r14d
  int v9; // r15d
  const struct _AdapterInfo *AdapterInfoFromTargetIndex; // rdi
  const struct _TargetInfo *TargetInfoFromTargetIndex; // rax
  int v12; // r8d
  HDPA v13; // rdx
  HDPA v14; // rcx
  struct _LUID *v15; // rdi
  unsigned int *v16; // r15
  unsigned int *SourceForTarget; // rax
  unsigned int v18; // r8d
  const struct _TargetInfo *v19; // rax
  const struct _TargetInfo *v20; // r8
  int v21; // eax
  int v22; // edx
  HDPA v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int128 v26; // xmm3
  __int128 v27; // xmm4
  __int128 v28; // xmm5
  __int128 v29; // xmm6
  __int64 v30; // xmm2_8
  HDPA v31; // rax
  unsigned int *v32; // r14
  int *v33; // rax
  int v34; // eax
  unsigned int v35; // r8d
  struct _LUID *v36; // rdx
  CDisplayData *v37; // rcx
  const struct _SourceInfo *v38; // rcx
  char (__fastcall *v39)(__int64, __int64); // r9
  unsigned int v40; // r8d
  int yBottom; // [rsp+28h] [rbp-39h]
  int v43; // [rsp+30h] [rbp-31h]
  int v44; // [rsp+38h] [rbp-29h]
  bool v45; // [rsp+40h] [rbp-21h]
  unsigned int v46; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v47; // [rsp+5Ch] [rbp-5h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-1h] BYREF
  __int64 v49; // [rsp+70h] [rbp+Fh]

  LODWORD(v2) = -1;
  v4 = 0;
  if ( !*((_BYTE *)this + 19) )
  {
    v8 = *((_DWORD *)a2 + 4);
    v9 = *((_DWORD *)a2 + 5);
    AdapterInfoFromTargetIndex = CDisplayData::_GetAdapterInfoFromTargetIndex((CDisplayData *)this, v8);
    CDisplayData::_GetAdapterInfoFromTargetIndex((CDisplayData *)this, v9);
    CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v8);
    TargetInfoFromTargetIndex = CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v9);
    if ( TargetInfoFromTargetIndex )
    {
      *((_DWORD *)this[7] + 18 * *((int *)TargetInfoFromTargetIndex + 3) + 17) &= ~1u;
      v12 = *((_DWORD *)this + 6);
      v13 = this[5];
      v14 = this[7];
      v43 = *((_DWORD *)this + 28);
      yBottom = *((_DWORD *)this + 27);
      *((_BYTE *)this + 21) = 0;
      _BuildDisplayIndex((_DWORD)v14, (_DWORD)v13, v12, (_DWORD)this + 72, yBottom, v43);
      CDisplayData::_GetAdapterInfoFromTargetIndex((CDisplayData *)this, v8);
      v15 = (struct _LUID *)CDisplayData::_GetAdapterInfoFromTargetIndex((CDisplayData *)this, v9);
      CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v8);
      v16 = (unsigned int *)CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v9);
      SourceForTarget = (unsigned int *)CDisplayData::_FindSourceForTarget(
                                          (CDisplayData *)this,
                                          v15,
                                          *v16,
                                          (bool (*)(struct CDisplayData *, const struct _SourceInfo *, unsigned int))lambda_c22a1bfe03319256658e68cd47ec3c36_::_lambda_invoker_cdecl_);
      if ( SourceForTarget )
      {
        v18 = *SourceForTarget;
        v46 = *v16;
        CDisplayData::_ConnectPaths((CDisplayData *)this, v15, v18, &v46, 1, (int *)&v47, v44, v45);
        v2 = (int)v47;
        if ( v47 != -1 )
        {
          v4 = 0;
          v19 = CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v8);
          v20 = v19;
          *((_DWORD *)this[7] + 18 * *((int *)v19 + 3) + 3) |= 0xFFFF0000;
          if ( (*((_DWORD *)v19 + 5) == 0x80000000 || *((_DWORD *)v19 + 5) == 11 || *((_DWORD *)v19 + 5) == 13)
            && (v21 = *((_DWORD *)v19 + 3), v21 > (int)v2)
            || ((v22 = *((_DWORD *)this[7] + 18 * v2 + 9), v22 == 0x80000000) || v22 == 11 || v22 == 13)
            && (v21 = *((_DWORD *)v20 + 3), (int)v2 > v21) )
          {
            v23 = this[7];
            v24 = 9 * v2;
            v25 = 9LL * v21;
            v26 = *(_OWORD *)((char *)v23 + 72 * v21);
            v27 = *(_OWORD *)((char *)v23 + 72 * v21 + 16);
            v28 = *(_OWORD *)((char *)v23 + 72 * v21 + 32);
            v29 = *(_OWORD *)((char *)v23 + 72 * v21 + 48);
            v30 = *((_QWORD *)v23 + 9 * v21 + 8);
            *(_OWORD *)((char *)v23 + 8 * v25) = *(_OWORD *)((char *)v23 + 72 * v2);
            *(_OWORD *)((char *)v23 + 8 * v25 + 16) = *(_OWORD *)((char *)v23 + 72 * v2 + 16);
            *(_OWORD *)((char *)v23 + 8 * v25 + 32) = *(_OWORD *)((char *)v23 + 72 * v2 + 32);
            *(_OWORD *)((char *)v23 + 8 * v25 + 48) = *(_OWORD *)((char *)v23 + 72 * v2 + 48);
            *((_QWORD *)v23 + v25 + 8) = *((_QWORD *)v23 + 9 * v2 + 8);
            v31 = this[7];
            *(_OWORD *)((char *)v31 + 8 * v24) = v26;
            *(_OWORD *)((char *)v31 + 8 * v24 + 16) = v27;
            *(_OWORD *)((char *)v31 + 8 * v24 + 32) = v28;
            *(_OWORD *)((char *)v31 + 8 * v24 + 48) = v29;
            *((_QWORD *)v31 + v24 + 8) = v30;
          }
          goto LABEL_35;
        }
      }
LABEL_34:
      v4 = -2147467259;
LABEL_35:
      _BuildDisplayIndex(
        (unsigned int)this[7],
        (unsigned int)this[5],
        *((_DWORD *)this + 6),
        (_DWORD)this + 72,
        *((_DWORD *)this + 27),
        *((_DWORD *)this + 28));
      CDisplayData::_BuildViewList((CDisplayData *)this);
      goto LABEL_36;
    }
    v32 = (unsigned int *)CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v8);
    v33 = (int *)*((_QWORD *)AdapterInfoFromTargetIndex + 1);
    if ( v33 )
      v34 = *v33;
    else
      v34 = 0;
    v35 = *v32;
    v36 = (struct _LUID *)AdapterInfoFromTargetIndex;
    v37 = (CDisplayData *)this;
    if ( v34 <= 1 )
    {
      v39 = 0LL;
    }
    else
    {
      v38 = CDisplayData::_FindSourceForTarget(
              (CDisplayData *)this,
              (struct _LUID *)AdapterInfoFromTargetIndex,
              v35,
              (bool (*)(struct CDisplayData *, const struct _SourceInfo *, unsigned int))lambda_c22a1bfe03319256658e68cd47ec3c36_::_lambda_invoker_cdecl_);
      if ( v38 )
        goto LABEL_31;
      v35 = *v32;
      v39 = lambda_8c46e9971d0d1a67f9ab04d3c76dd94b_::_lambda_invoker_cdecl_;
      v36 = (struct _LUID *)AdapterInfoFromTargetIndex;
      v37 = (CDisplayData *)this;
    }
    v38 = CDisplayData::_FindSourceForTarget(
            v37,
            v36,
            v35,
            (bool (*)(struct CDisplayData *, const struct _SourceInfo *, unsigned int))v39);
    if ( !v38 )
      goto LABEL_34;
LABEL_31:
    v40 = *(_DWORD *)v38;
    v47 = *v32;
    CDisplayData::_ConnectPaths(
      (CDisplayData *)this,
      (const struct _LUID *)AdapterInfoFromTargetIndex,
      v40,
      &v47,
      1,
      (int *)&v46,
      v44,
      v45);
    LODWORD(v2) = v46;
    v4 = -2147467259;
    if ( v46 != -1 )
      v4 = 0;
    goto LABEL_35;
  }
  v5 = *((_DWORD *)a2 + 4);
  Ptr = g_pfn_DPA_GetPtr(this[19], (int)v5);
  if ( !(*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, 0LL) )
  {
    v7 = (*((unsigned int (__fastcall **)(HDPA *, _QWORD))*this + 26))(this, v5) == 2;
    (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)Ptr + 56LL))(Ptr, 1LL);
    if ( (*(int (__fastcall **)(PVOID, tagRECT *))(*(_QWORD *)Ptr + 64LL))(Ptr, &rc) >= 0
      && CDisplayData::_IsValidResolution(&rc) )
    {
      if ( v7 && !rc.left && !rc.top )
        OffsetRect(&rc, 0x7FFFFFFF - rc.right, 0);
    }
    else
    {
      SetRect(&rc, 2147482623, 0, 0x7FFFFFFF, 768);
    }
    v4 = (*((__int64 (__fastcall **)(HDPA *, _QWORD, tagRECT *))*this + 14))(this, v5, &rc);
    *((_BYTE *)this + 21) = 0;
  }
LABEL_36:
  rc.left = 24;
  rc.top = 2;
  *(_QWORD *)&rc.right = 0LL;
  v49 = 0LL;
  CDisplayData::_FireEvent((CDisplayData *)this, (struct DISPLAYSETTINGEVENTARGS *)&rc);
  if ( (_DWORD)v2 != -1 )
    CDisplayData::_InvalidatePathViewRect((CDisplayData *)this, v2);
  return v4;
}

/*
 * XREFs of ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7BD0
 * Callers:
 *     ?ApplyViewOption@CDisplayData@@UEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D3300 (-ApplyViewOption@CDisplayData@@UEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800D8310 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 *     ?_ConnectPaths@CDisplayData@@AEAAXAEBU_LUID@@IPEBIHPEAHH_N@Z @ 0x1800D886C (-_ConnectPaths@CDisplayData@@AEAAXAEBU_LUID@@IPEBIHPEAHH_N@Z.c)
 *     ?_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z@Z @ 0x1800D8B78 (-_FindSourceForTarget@CDisplayData@@AEAAPEBU_SourceInfo@@PEBU_AdapterInfo@@IP6A_NPEAV1@PEBU2@I@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800D8C9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z @ 0x1800D8D20 (-_GetAdapterInfoFromTargetIndex@CDisplayData@@AEAAPEBU_AdapterInfo@@H@Z.c)
 *     ?_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z @ 0x1800D9854 (-_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z.c)
 *     ?_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z @ 0x1800D9D58 (-_InvalidatePathViewRect@CDisplayData@@AEAAXH@Z.c)
 *     ?_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z @ 0x1800DA1A4 (-_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z.c)
 *     ?IsOutputTechInternal@@YA_NW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18020E6DC (-IsOutputTechInternal@@YA_NW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18020E7F4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_ApplyVSAExtend(HDPA *this, const struct tagVIEWOPTION *a2)
{
  __int64 v2; // r14
  unsigned int v4; // esi
  unsigned int v5; // r12d
  PVOID Ptr; // r15
  bool v7; // si
  int v8; // r15d
  int v9; // esi
  const struct _AdapterInfo *AdapterInfoFromTargetIndex; // rbx
  const struct _TargetInfo *TargetInfoFromTargetIndex; // rax
  int v12; // r8d
  HDPA v13; // rdx
  HDPA v14; // rcx
  struct _LUID *v15; // rbx
  unsigned int *v16; // rsi
  unsigned int *SourceForTarget; // rax
  unsigned int v18; // r8d
  const struct _TargetInfo *v19; // rax
  __int64 v20; // r8
  int v21; // ecx
  __int64 v22; // r8
  HDPA v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int128 v27; // xmm3
  __int128 v28; // xmm4
  __int128 v29; // xmm5
  __int128 v30; // xmm6
  __int64 v31; // xmm2_8
  HDPA v32; // rax
  unsigned int *v33; // rsi
  int *v34; // rax
  int v35; // eax
  unsigned int v36; // r8d
  struct _LUID *v37; // rdx
  CDisplayData *v38; // rcx
  const struct _SourceInfo *v39; // rcx
  char (__fastcall *v40)(__int64, __int64); // r9
  unsigned int v41; // r8d
  int yBottom; // [rsp+28h] [rbp-49h]
  int v44; // [rsp+30h] [rbp-41h]
  int v45; // [rsp+38h] [rbp-39h]
  bool v46; // [rsp+40h] [rbp-31h]
  unsigned int v47; // [rsp+58h] [rbp-19h] BYREF
  unsigned int v48; // [rsp+5Ch] [rbp-15h] BYREF
  tagRECT rc; // [rsp+60h] [rbp-11h] BYREF
  __int64 v50; // [rsp+70h] [rbp-1h]

  LODWORD(v2) = -1;
  v4 = 0;
  if ( !*((_BYTE *)this + 18) )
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
      v44 = *((_DWORD *)this + 28);
      yBottom = *((_DWORD *)this + 27);
      *((_BYTE *)this + 20) = 0;
      _BuildDisplayIndex((_DWORD)v14, (_DWORD)v13, v12, (_DWORD)this + 72, yBottom, v44);
      CDisplayData::_GetAdapterInfoFromTargetIndex((CDisplayData *)this, v8);
      v15 = (struct _LUID *)CDisplayData::_GetAdapterInfoFromTargetIndex((CDisplayData *)this, v9);
      CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v8);
      v16 = (unsigned int *)CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v9);
      SourceForTarget = (unsigned int *)CDisplayData::_FindSourceForTarget(
                                          (CDisplayData *)this,
                                          v15,
                                          *v16,
                                          (bool (*)(struct CDisplayData *, const struct _SourceInfo *, unsigned int))lambda_d90eabe1953085310b35f029210a07c4_::_helper_func_cdecl_);
      if ( SourceForTarget )
      {
        v18 = *SourceForTarget;
        v48 = *v16;
        CDisplayData::_ConnectPaths((CDisplayData *)this, v15, v18, &v48, 1, (int *)&v47, v45, v46);
        v2 = (int)v47;
        if ( v47 != -1 )
        {
          v4 = 0;
          v19 = CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v8);
          *((_DWORD *)this[7] + 18 * *((int *)v19 + 3) + 3) |= 0xFFFF0000;
          if ( IsOutputTechInternal(*((enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY *)v19 + 5))
            && (v21 = *(_DWORD *)(v20 + 12), v21 > (int)v2)
            || IsOutputTechInternal(*((enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY *)this[7] + 18 * v2 + 9))
            && (v21 = *(_DWORD *)(v22 + 12), (int)v2 > v21) )
          {
            v23 = this[7];
            v24 = v21;
            v25 = 9 * v2;
            v26 = 9 * v24;
            v27 = *(_OWORD *)((char *)v23 + 72 * v24);
            v28 = *(_OWORD *)((char *)v23 + 72 * v24 + 16);
            v29 = *(_OWORD *)((char *)v23 + 72 * v24 + 32);
            v30 = *(_OWORD *)((char *)v23 + 72 * v24 + 48);
            v31 = *((_QWORD *)v23 + 9 * v24 + 8);
            *(_OWORD *)((char *)v23 + 8 * v26) = *(_OWORD *)((char *)v23 + 72 * v2);
            *(_OWORD *)((char *)v23 + 8 * v26 + 16) = *(_OWORD *)((char *)v23 + 72 * v2 + 16);
            *(_OWORD *)((char *)v23 + 8 * v26 + 32) = *(_OWORD *)((char *)v23 + 72 * v2 + 32);
            *(_OWORD *)((char *)v23 + 8 * v26 + 48) = *(_OWORD *)((char *)v23 + 72 * v2 + 48);
            *((_QWORD *)v23 + v26 + 8) = *((_QWORD *)v23 + 9 * v2 + 8);
            v32 = this[7];
            *(_OWORD *)((char *)v32 + 8 * v25) = v27;
            *(_OWORD *)((char *)v32 + 8 * v25 + 16) = v28;
            *(_OWORD *)((char *)v32 + 8 * v25 + 32) = v29;
            *(_OWORD *)((char *)v32 + 8 * v25 + 48) = v30;
            *((_QWORD *)v32 + v25 + 8) = v31;
          }
          goto LABEL_31;
        }
      }
LABEL_30:
      v4 = -2147467259;
LABEL_31:
      _BuildDisplayIndex(
        (unsigned int)this[7],
        (unsigned int)this[5],
        *((_DWORD *)this + 6),
        (_DWORD)this + 72,
        *((_DWORD *)this + 27),
        *((_DWORD *)this + 28));
      CDisplayData::_BuildViewList((CDisplayData *)this);
      goto LABEL_32;
    }
    v33 = (unsigned int *)CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v8);
    v34 = (int *)*((_QWORD *)AdapterInfoFromTargetIndex + 1);
    if ( v34 )
      v35 = *v34;
    else
      v35 = 0;
    v36 = *v33;
    v37 = (struct _LUID *)AdapterInfoFromTargetIndex;
    v38 = (CDisplayData *)this;
    if ( v35 <= 1 )
    {
      v40 = 0LL;
    }
    else
    {
      v39 = CDisplayData::_FindSourceForTarget(
              (CDisplayData *)this,
              (struct _LUID *)AdapterInfoFromTargetIndex,
              v36,
              (bool (*)(struct CDisplayData *, const struct _SourceInfo *, unsigned int))lambda_d90eabe1953085310b35f029210a07c4_::_helper_func_cdecl_);
      if ( v39 )
        goto LABEL_27;
      v36 = *v33;
      v40 = lambda_83252f63a48e6e653272117729997a4a_::_helper_func_cdecl_;
      v37 = (struct _LUID *)AdapterInfoFromTargetIndex;
      v38 = (CDisplayData *)this;
    }
    v39 = CDisplayData::_FindSourceForTarget(
            v38,
            v37,
            v36,
            (bool (*)(struct CDisplayData *, const struct _SourceInfo *, unsigned int))v40);
    if ( !v39 )
      goto LABEL_30;
LABEL_27:
    v41 = *(_DWORD *)v39;
    v47 = *v33;
    CDisplayData::_ConnectPaths(
      (CDisplayData *)this,
      (const struct _LUID *)AdapterInfoFromTargetIndex,
      v41,
      &v47,
      1,
      (int *)&v48,
      v45,
      v46);
    LODWORD(v2) = v48;
    v4 = -2147467259;
    if ( v48 != -1 )
      v4 = 0;
    goto LABEL_31;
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
    *((_BYTE *)this + 20) = 0;
  }
LABEL_32:
  rc.left = 24;
  rc.top = 2;
  *(_QWORD *)&rc.right = 0LL;
  v50 = 0LL;
  CDisplayData::_FireEvent((CDisplayData *)this, (struct DISPLAYSETTINGEVENTARGS *)&rc);
  if ( (_DWORD)v2 != -1 )
    CDisplayData::_InvalidatePathViewRect((CDisplayData *)this, v2);
  return v4;
}

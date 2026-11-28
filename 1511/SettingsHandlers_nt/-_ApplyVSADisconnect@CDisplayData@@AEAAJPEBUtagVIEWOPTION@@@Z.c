/*
 * XREFs of ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC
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
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800D9E6C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_IsTargetActive@CDisplayData@@AEAA_NAEBU_LUID@@I@Z @ 0x1800DA130 (-_IsTargetActive@CDisplayData@@AEAA_NAEBU_LUID@@I@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18020E7F4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     DPA_GetPtr @ 0x18021DC70 (DPA_GetPtr.c)
 */

__int64 __fastcall CDisplayData::_ApplyVSADisconnect(HDPA *this, const struct tagVIEWOPTION *a2)
{
  int v4; // edi
  unsigned int v5; // r14d
  PVOID Ptr; // rax
  int v7; // edx
  __int64 v8; // r14
  const struct _TargetInfo *TargetInfoFromTargetIndex; // rax
  const struct _TargetInfo *v10; // r15
  int v11; // edx
  struct _LUID *AdapterInfoFromTargetIndex; // r12
  const struct _TargetInfo *v13; // rbx
  HDPA v14; // rcx
  unsigned int *SourceForTarget; // rax
  unsigned int v16; // r8d
  int v17; // r8d
  HDPA v18; // rdx
  HDPA v19; // rcx
  unsigned int v20; // edx
  int v21; // edx
  int yBottom; // [rsp+20h] [rbp-49h]
  int v24; // [rsp+28h] [rbp-41h]
  int v25; // [rsp+30h] [rbp-39h]
  bool v26; // [rsp+38h] [rbp-31h]
  int v27; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v28; // [rsp+54h] [rbp-15h] BYREF
  __int64 v29; // [rsp+58h] [rbp-11h] BYREF
  __int64 v30; // [rsp+60h] [rbp-9h]
  __int64 v31; // [rsp+68h] [rbp-1h]
  tagRECT rc; // [rsp+70h] [rbp+7h] BYREF

  v4 = 0;
  if ( *((_BYTE *)this + 18) )
  {
    v5 = *((_DWORD *)a2 + 4);
    Ptr = g_pfn_DPA_GetPtr(this[19], (int)v5);
    v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 56LL))(Ptr, 0LL);
    if ( v4 >= 0 )
    {
      SetRect(&rc, 2147482623, 0, 0x7FFFFFFF, 768);
      v4 = (*((__int64 (__fastcall **)(HDPA *, _QWORD, tagRECT *))*this + 14))(this, v5, &rc);
      if ( v4 >= 0 )
      {
        *((_BYTE *)this + 20) = 0;
        v29 = 0x200000018LL;
        v30 = 0LL;
        v31 = 0LL;
        CDisplayData::_FireEvent((CDisplayData *)this, (struct DISPLAYSETTINGEVENTARGS *)&v29);
      }
    }
  }
  else
  {
    v7 = *((_DWORD *)a2 + 4);
    LODWORD(v8) = -1;
    v27 = -1;
    TargetInfoFromTargetIndex = CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, v7);
    v10 = TargetInfoFromTargetIndex;
    if ( *((_BYTE *)TargetInfoFromTargetIndex + 8) )
    {
      *((_DWORD *)this[7] + 18 * *((int *)TargetInfoFromTargetIndex + 3) + 17) &= ~1u;
      *((_BYTE *)this + 20) = 0;
      v11 = *((_DWORD *)a2 + 5);
      if ( v11 >= 0 )
      {
        AdapterInfoFromTargetIndex = (struct _LUID *)CDisplayData::_GetAdapterInfoFromTargetIndex(
                                                       (CDisplayData *)this,
                                                       v11);
        v13 = CDisplayData::_GetTargetInfoFromTargetIndex((CDisplayData *)this, *((_DWORD *)a2 + 5));
        if ( CDisplayData::_IsTargetActive((CDisplayData *)this, AdapterInfoFromTargetIndex, *(_DWORD *)v13) )
        {
          v14 = this[7];
          if ( *((_QWORD *)v14 + 9 * *((int *)v10 + 3)) == *((_QWORD *)v14 + 9 * *((int *)v13 + 3))
            && *((_DWORD *)v14 + 18 * *((int *)v10 + 3) + 2) == *((_DWORD *)v14 + 18 * *((int *)v13 + 3) + 2) )
          {
            *((_DWORD *)v14 + 18 * *((int *)v13 + 3) + 3) |= 0xFFFF0000;
          }
          else
          {
            v8 = *((int *)v13 + 3);
            if ( *((_WORD *)v14 + 36 * v8 + 7) != 0xFFFF )
            {
              *((_DWORD *)this[8] + 16 * (unsigned __int64)*((unsigned __int16 *)v14 + 36 * v8 + 7) + 7) = 0;
              *((_DWORD *)this[8] + 16 * (unsigned __int64)*((unsigned __int16 *)this[7] + 36 * v8 + 7) + 8) = 0;
            }
          }
        }
        else
        {
          SourceForTarget = (unsigned int *)CDisplayData::_FindSourceForTarget(
                                              (CDisplayData *)this,
                                              AdapterInfoFromTargetIndex,
                                              *(_DWORD *)v13,
                                              0LL);
          if ( SourceForTarget )
          {
            v16 = *SourceForTarget;
            v28 = *(_DWORD *)v13;
            CDisplayData::_ConnectPaths((CDisplayData *)this, AdapterInfoFromTargetIndex, v16, &v28, 1, &v27, v25, v26);
            LODWORD(v8) = v27;
            v4 = -2147467259;
            if ( v27 != -1 )
              v4 = 0;
          }
          else
          {
            v4 = -2147467259;
          }
        }
      }
    }
    else if ( (*((unsigned int (__fastcall **)(HDPA *))*this + 36))(this) )
    {
      *((_DWORD *)this + 28) = -1;
      *((_DWORD *)this + 27) = -1;
    }
    v17 = *((_DWORD *)this + 6);
    v18 = this[5];
    v19 = this[7];
    v24 = *((_DWORD *)this + 28);
    yBottom = *((_DWORD *)this + 27);
    *((_BYTE *)this + 20) = 0;
    _BuildDisplayIndex((_DWORD)v19, (_DWORD)v18, v17, (_DWORD)this + 72, yBottom, v24);
    CDisplayData::_BuildViewList((CDisplayData *)this);
    v29 = 0x200000018LL;
    v30 = 0LL;
    v31 = 0LL;
    CDisplayData::_FireEvent((CDisplayData *)this, (struct DISPLAYSETTINGEVENTARGS *)&v29);
    if ( (int)v8 < 0 )
    {
      v20 = 0;
      if ( *((_DWORD *)this + 6) )
      {
        while ( !CDisplayData::_IsPathActive((CDisplayData *)this, v20, 0) )
        {
          v20 = v21 + 1;
          if ( v20 >= *((_DWORD *)this + 6) )
            goto LABEL_26;
        }
        LODWORD(v8) = v21;
      }
    }
LABEL_26:
    CDisplayData::_InvalidatePathViewRect((CDisplayData *)this, v8);
  }
  return (unsigned int)v4;
}

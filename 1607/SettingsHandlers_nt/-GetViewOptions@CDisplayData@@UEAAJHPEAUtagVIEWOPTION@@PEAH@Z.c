/*
 * XREFs of ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D9830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800DA9B8 (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800DDDB4 (-_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z.c)
 *     ?_FillViewOptionFromTargets@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800DDE54 (-_FillViewOptionFromTargets@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800DE47C (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z @ 0x1800DEADC (-_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z.c)
 *     ?_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z @ 0x1800DEBE8 (-_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800DEDA4 (-_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z.c)
 *     ?_GetViewOptionText@CDisplayData@@AEAAPEAGIHH@Z @ 0x1800DEF70 (-_GetViewOptionText@CDisplayData@@AEAAPEAGIHH@Z.c)
 *     ?_IsTargetActive@CDisplayData@@AEAA_NAEBU_LUID@@I@Z @ 0x1800DF4B8 (-_IsTargetActive@CDisplayData@@AEAA_NAEBU_LUID@@I@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     DSA_GetItemPtr @ 0x1802913D0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewOptions(HDSA *this, int a2, struct tagVIEWOPTION *a3, int *a4)
{
  unsigned int v4; // r15d
  struct tagVIEWOPTION *v5; // rdi
  int v8; // ebp
  int v9; // esi
  bool v10; // r8
  struct _ViewData *v11; // rax
  struct _ViewData *v12; // rsi
  int v13; // r13d
  __int64 v14; // r12
  BOOL v15; // ebx
  unsigned __int16 *v16; // rax
  unsigned int v17; // edi
  CDisplayData *v18; // rcx
  unsigned __int16 *v19; // rax
  bool v20; // r8
  int v21; // ecx
  int v22; // ebx
  bool v23; // r8
  CDisplayData *v24; // rcx
  int *v25; // rbx
  unsigned __int16 *v26; // rax
  HDSA v27; // r8
  CDisplayData *v28; // rcx
  unsigned __int16 *v29; // r9
  bool v30; // al
  bool v31; // cl
  unsigned __int16 *v32; // r9
  int v33; // eax
  unsigned __int16 *v34; // r9
  _DWORD *v35; // rdx
  unsigned __int16 *v36; // r9
  unsigned __int16 *v37; // r9
  int v38; // r13d
  unsigned __int16 *v39; // r9
  unsigned __int16 *v40; // r9
  __int64 v41; // rsi
  unsigned __int16 *v42; // rax
  int v43; // ebx
  __int64 v44; // rcx
  bool v45; // dl
  int v46; // r9d
  int v47; // r8d
  unsigned int v48; // edx
  __int64 v49; // rax
  unsigned __int16 *v50; // rax
  CDisplayData *v51; // rcx
  int v52; // r13d
  unsigned __int16 *v53; // rax
  int v54; // r13d
  unsigned __int16 *v55; // rax
  int v56; // r13d
  unsigned __int16 *v57; // r9
  unsigned __int16 *v58; // r9
  int TargetIndexFromPathIndex; // ebx
  struct _DSA *v60; // rcx
  const struct _LUID *ItemPtr; // rax
  __int64 v62; // rcx
  int v63; // ebx
  struct _LUID *v64; // rax
  int j; // esi
  _DWORD *v66; // rcx
  int v67; // ecx
  _DWORD *v68; // rax
  CDisplayData *v69; // rcx
  int v70; // ebx
  int v71; // r9d
  int v72; // r8d
  unsigned int v73; // edx
  unsigned __int16 *v74; // r10
  int v75; // r8d
  int v76; // r9d
  unsigned __int16 *v77; // rax
  unsigned __int16 *v78; // rax
  __int64 v79; // rdi
  unsigned __int16 *v80; // rax
  CDisplayData *v81; // rcx
  unsigned __int16 *ViewOptionText; // rax
  int *v83; // r15
  int v84; // ebx
  unsigned __int16 *ViewOptionForceText; // rax
  bool v87; // [rsp+30h] [rbp-98h]
  bool IsTargetActive; // [rsp+30h] [rbp-98h]
  bool v89; // [rsp+31h] [rbp-97h]
  int v90; // [rsp+34h] [rbp-94h]
  int v91; // [rsp+34h] [rbp-94h]
  int v92; // [rsp+34h] [rbp-94h]
  unsigned int v93; // [rsp+34h] [rbp-94h]
  bool IsPrimaryView; // [rsp+38h] [rbp-90h]
  _DWORD *v95; // [rsp+40h] [rbp-88h]
  int v96; // [rsp+40h] [rbp-88h]
  int v97; // [rsp+40h] [rbp-88h]
  int i; // [rsp+48h] [rbp-80h] BYREF
  struct _ViewData *v99; // [rsp+50h] [rbp-78h]
  int v100; // [rsp+58h] [rbp-70h] BYREF
  struct _LUID *v101; // [rsp+60h] [rbp-68h]
  _DWORD *v102; // [rsp+68h] [rbp-60h]
  struct _LUID *v103; // [rsp+70h] [rbp-58h]
  const struct _TargetInfo *TargetInfoFromTargetIndex; // [rsp+78h] [rbp-50h]
  int v105; // [rsp+D0h] [rbp+8h]
  int v106; // [rsp+D0h] [rbp+8h]
  bool IsViewActive; // [rsp+D0h] [rbp+8h]
  bool v108; // [rsp+D0h] [rbp+8h]
  bool v109; // [rsp+D0h] [rbp+8h]

  v4 = 0;
  v5 = a3;
  if ( *((_BYTE *)this + 19) )
    return (unsigned int)CDisplayData::_GetLegacyViewOptions((CDisplayData *)this, a2, a3, a4);
  if ( *a4 < 6 )
    return 1;
  v8 = 0;
  v105 = 0;
  v9 = 0;
  v89 = GetSystemMetrics(88) == 0;
  if ( *((int *)this + 25) > 0 )
  {
    do
    {
      v11 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, v9++, v10);
      v8 += *((_DWORD *)v11 + 1);
    }
    while ( v9 < *((_DWORD *)this + 25) );
    v105 = v8;
  }
  v99 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, v10);
  v12 = v99;
  v13 = 0;
  IsPrimaryView = CDisplayData::IsPrimaryView((CDisplayData *)this, a2);
  if ( a2 >= *((_DWORD *)this + 25) )
  {
    if ( !(*((unsigned int (__fastcall **)(HDSA *))*this + 36))(this) )
    {
      ViewOptionText = CDisplayData::_GetViewOptionText(v81, 0x13Bu, -1, -1);
      CDisplayData::_FillViewOption(this, v5, 4LL, ViewOptionText, -1, -1);
      v13 = 1;
      if ( *((int *)v99 + 1) > 0 )
      {
        v83 = (int *)((char *)v99 + 12);
        do
        {
          v84 = *v83;
          ViewOptionForceText = CDisplayData::_GetViewOptionForceText((CDisplayData *)this, *v83);
          CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v13, 3LL, ViewOptionForceText, v84, -1);
          v5 = a3;
          ++v83;
          ++v13;
        }
        while ( v13 - 1 < *((_DWORD *)v99 + 1) );
        v4 = 0;
      }
    }
    goto LABEL_98;
  }
  if ( (*((unsigned int (__fastcall **)(HDSA *))*this + 36))(this) )
  {
    v14 = *((int *)v99 + 3);
    if ( *((_DWORD *)this + 28) == *((_DWORD *)this[7] + 18 * v14 + 7) )
    {
      v15 = *((_BYTE *)this + 116) != 0;
      v16 = CDisplayData::_GetViewOptionForceText((CDisplayData *)this, v14);
      CDisplayData::_FillViewOption(this, v5, (unsigned int)(v15 + 3), v16, v14, -1);
      v17 = *((_BYTE *)this + 116) != 0 ? 0xFFFFFFFE : 0;
      v19 = CDisplayData::_GetViewOptionText(v18, 0x147u, -1, -1);
      CDisplayData::_FillViewOption(this, (char *)a3 + 24, v17 + 4, v19, *((_DWORD *)v99 + 3), -1);
      v13 = 2;
    }
    goto LABEL_98;
  }
  if ( v105 == 2 && *((_DWORD *)v99 + 1) == 1 )
  {
    if ( CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0) )
      v21 = a2;
    else
      v21 = (a2 + 1) % 2;
    v90 = v21;
    v22 = (v21 + 1) % 2;
    v100 = v22;
    v99 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, v21, v20);
    v25 = (int *)CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, v22, v23);
    v95 = v25;
    if ( *((int *)v99 + 1) <= 1 )
    {
      v27 = this[7];
      v106 = *((_DWORD *)v99 + 3);
      if ( (*((_BYTE *)v27 + 72 * v106 + 68) & 8) == 0
        || (i = v25[3], v28 = (CDisplayData *)(9LL * i), (*((_BYTE *)v27 + 72 * i + 68) & 8) == 0) )
      {
        i = v25[3];
        v28 = (CDisplayData *)(9LL * i);
        if ( *(_QWORD *)((char *)v27 + 72 * v106 + 20) != *(_QWORD *)((char *)v27 + 72 * i + 20) )
        {
LABEL_24:
          IsViewActive = CDisplayData::_IsViewActive((CDisplayData *)this, v90, 0);
          v30 = CDisplayData::_IsViewActive((CDisplayData *)this, v100, 0);
          v31 = v30;
          v87 = v30;
          if ( !v89 )
            goto LABEL_32;
          if ( IsViewActive )
          {
            if ( v30 )
            {
              v32 = CDisplayData::_GetViewOptionText((CDisplayData *)v13, 0x146u, -1, -1);
              CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v13, 4LL, v32, -1, -1);
LABEL_31:
              v31 = v87;
              ++v13;
LABEL_32:
              v35 = v99;
              if ( *((_DWORD *)v99 + 19) > v25[20] )
              {
                v95 = v99;
                v35 = v25;
                IsViewActive = !IsViewActive;
                v99 = (struct _ViewData *)v25;
                v31 = !v31;
                v87 = v31;
              }
              if ( !IsViewActive || v31 )
              {
                v37 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x143u, v35[19], -1);
                CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v13, 2LL, v37, v95[3], *((_DWORD *)v99 + 3));
              }
              else
              {
                v36 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x143u, v35[19], -1);
                CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v13, 4LL, v36, -1, -1);
              }
              v38 = v13 + 1;
              if ( IsViewActive || !v87 )
              {
                v40 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v38), 0x143u, v95[19], -1);
                CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v38, 2LL, v40, *((_DWORD *)v99 + 3), v95[3]);
              }
              else
              {
                v39 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v38), 0x143u, v95[19], -1);
                CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v38, 4LL, v39, -1, -1);
              }
              v13 = v38 + 1;
              if ( !CDisplayData::_IsViewActive((CDisplayData *)this, a2, 1) )
              {
                v41 = *((int *)v12 + 3);
                if ( (*((_BYTE *)this[7] + 72 * v41 + 64) & 0x1C) != 0 )
                {
                  v42 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x147u, -1, -1);
                  CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v13, 5LL, v42, v41, -1);
                  goto LABEL_92;
                }
              }
              goto LABEL_98;
            }
            v33 = v25[3];
          }
          else
          {
            v33 = *((_DWORD *)v99 + 3);
          }
          v91 = v33;
          v34 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x146u, -1, -1);
          CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v13, 0LL, v34, v91, -1);
          goto LABEL_31;
        }
      }
      v29 = CDisplayData::_GetViewOptionText(v28, 0x140u, *((_DWORD *)v99 + 19), v25[19]);
      CDisplayData::_FillViewOption(this, v5, 1LL, v29, v106, i);
    }
    else
    {
      v26 = CDisplayData::_GetViewOptionText(v24, 0x140u, -1, -1);
      CDisplayData::_FillViewOption(this, v5, 4LL, v26, -1, -1);
    }
    v13 = 1;
    goto LABEL_24;
  }
  if ( CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0) && *((int *)v99 + 1) > 1 )
  {
    v43 = 0;
    v44 = 1LL;
    v45 = v105 == 2;
    v92 = 0;
    v108 = v105 == 2;
    v96 = 1;
    if ( *((_DWORD *)v99 + 19) > *((_DWORD *)v99 + 20) )
    {
      v43 = 1;
      v44 = 0LL;
      v92 = 1;
      v96 = 0;
    }
    if ( v45 )
    {
      v46 = -1;
      v47 = -1;
      v48 = 320;
    }
    else
    {
      v49 = (int)v44;
      v48 = 319;
      v44 = v43;
      v46 = *((_DWORD *)v99 + v49 + 19);
      v47 = *((_DWORD *)v99 + v43 + 19);
    }
    v50 = CDisplayData::_GetViewOptionText((CDisplayData *)v44, v48, v47, v46);
    CDisplayData::_FillViewOption(this, v5, 4LL, v50, -1, -1);
    v52 = 1;
    if ( v89 )
    {
      if ( v108 )
      {
        v53 = CDisplayData::_GetViewOptionText(v51, 0x146u, -1, -1);
        v54 = v96;
      }
      else
      {
        v54 = v96;
        v53 = CDisplayData::_GetViewOptionText(
                (CDisplayData *)v43,
                0x13Eu,
                *((_DWORD *)v99 + v43 + 19),
                *((_DWORD *)v99 + v96 + 19));
      }
      CDisplayData::_FillViewOption(
        this,
        (char *)v5 + 24,
        0LL,
        v53,
        *((_DWORD *)v99 + v43 + 3),
        *((_DWORD *)v99 + v54 + 3));
      v52 = 2;
    }
    v55 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v52), 0x143u, *((_DWORD *)v99 + v92 + 19), -1);
    CDisplayData::_FillViewOption(
      this,
      (char *)v5 + 24 * v52,
      2LL,
      v55,
      *((_DWORD *)v99 + v96 + 3),
      *((_DWORD *)v99 + v92 + 3));
    v56 = v52 + 1;
    v57 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v56), 0x143u, *((_DWORD *)v99 + v96 + 19), -1);
    CDisplayData::_FillViewOption(
      this,
      (char *)a3 + 24 * v56,
      2LL,
      v57,
      *((_DWORD *)v99 + v92 + 3),
      *((_DWORD *)v99 + v96 + 3));
    v13 = v56 + 1;
    if ( !IsPrimaryView )
    {
      v58 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x141u, -1, -1);
      CDisplayData::_FillViewOption(this, (char *)a3 + 24 * v13, 2LL, v58, *((_DWORD *)v99 + 3), -1);
      goto LABEL_92;
    }
    goto LABEL_98;
  }
  v109 = !CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0);
  TargetIndexFromPathIndex = CDisplayData::_GetTargetIndexFromPathIndex(
                               (CDisplayData *)this,
                               *((_DWORD *)v99 + 3),
                               &i,
                               &v100);
  v60 = this[9];
  v100 = TargetIndexFromPathIndex;
  v93 = *((_DWORD *)v12 + 19);
  ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(v60, i);
  v62 = *((int *)v12 + 3);
  v103 = (struct _LUID *)ItemPtr;
  IsTargetActive = CDisplayData::_IsTargetActive((CDisplayData *)this, ItemPtr, *((_DWORD *)this[7] + 18 * v62 + 7));
  TargetInfoFromTargetIndex = CDisplayData::_GetTargetInfoFromTargetIndex(
                                (CDisplayData *)this,
                                TargetIndexFromPathIndex);
  v63 = 0;
  v97 = 0;
  i = 0;
  if ( *((int *)this + 24) <= 0 )
    goto LABEL_86;
  do
  {
    v64 = (struct _LUID *)g_pfn_DSA_GetItemPtr(this[9], v63);
    v101 = v64;
    for ( j = 0; ; ++j )
    {
      v66 = (_DWORD *)v64[2];
      v67 = v66 ? *v66 : 0;
      if ( j >= v67 )
        break;
      v68 = g_pfn_DSA_GetItemPtr(*(HDSA *)&v64[2], j);
      v69 = (CDisplayData *)v93;
      v102 = v68;
      v70 = v68[1];
      if ( v93 != v70 && v70 != -1 )
      {
        if ( !IsTargetActive )
        {
          if ( !CDisplayData::_IsTargetActive((CDisplayData *)this, v101, *v68) )
            goto LABEL_83;
          v68 = v102;
          v69 = (CDisplayData *)v93;
        }
        if ( v101 == v103 || *((_BYTE *)TargetInfoFromTargetIndex + 18) && *((_BYTE *)v68 + 18) )
        {
          if ( *((int *)this + 30) >= 3 )
          {
            v71 = (int)v69;
            v72 = (int)v69;
            v73 = 319;
            if ( v70 > (int)v69 )
              v71 = v70;
            if ( v70 < (int)v69 )
              v72 = v70;
          }
          else
          {
            v71 = -1;
            v72 = -1;
            v73 = 320;
          }
          v74 = CDisplayData::_GetViewOptionText(v69, v73, v72, v71);
          if ( IsTargetActive )
          {
            v75 = v100;
            v76 = v97;
          }
          else
          {
            v75 = v97;
            v76 = v100;
          }
          CDisplayData::_FillViewOptionFromTargets(this, (char *)v5 + 24 * v13++, 1LL, v74, v75, v76);
        }
      }
LABEL_83:
      v64 = v101;
      ++v97;
    }
    v63 = i + 1;
    i = v63;
  }
  while ( v63 < *((_DWORD *)this + 24) );
  v12 = v99;
LABEL_86:
  if ( v89 )
  {
    v77 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x13Du, v93, -1);
    CDisplayData::_FillViewOption(this, (char *)a3 + 24 * v13++, !v109 ? 4 : 0, v77, *((_DWORD *)v12 + 3), -1);
  }
  if ( !IsPrimaryView )
  {
    v78 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x141u, -1, -1);
    CDisplayData::_FillViewOption(this, (char *)a3 + 24 * v13++, v109 ? 4 : 2, v78, *((_DWORD *)v12 + 3), -1);
    if ( !CDisplayData::_IsViewActive((CDisplayData *)this, a2, 1) )
    {
      v79 = *((int *)v12 + 3);
      if ( (*((_BYTE *)this[7] + 72 * v79 + 64) & 0x1C) != 0 )
      {
        v80 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x147u, -1, -1);
        CDisplayData::_FillViewOption(this, (char *)a3 + 24 * v13, 5LL, v80, v79, -1);
LABEL_92:
        ++v13;
      }
    }
  }
LABEL_98:
  *a4 = v13;
  return v4;
}

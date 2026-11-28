/*
 * XREFs of ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D4390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800D55CC (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800D8AB0 (-_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z.c)
 *     ?_FillViewOptionFromTargets@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800D8B50 (-_FillViewOptionFromTargets@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D90E4 (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z @ 0x1800D9744 (-_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z.c)
 *     ?_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z @ 0x1800D9854 (-_GetTargetInfoFromTargetIndex@CDisplayData@@AEAAPEBU_TargetInfo@@H@Z.c)
 *     ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800D99E4 (-_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z.c)
 *     ?_GetViewOptionText@CDisplayData@@AEAAPEAGIHH@Z @ 0x1800D9BB8 (-_GetViewOptionText@CDisplayData@@AEAAPEAGIHH@Z.c)
 *     ?_IsTargetActive@CDisplayData@@AEAA_NAEBU_LUID@@I@Z @ 0x1800DA130 (-_IsTargetActive@CDisplayData@@AEAA_NAEBU_LUID@@I@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DB34C (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 *     DSA_GetItemPtr @ 0x18021D850 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDisplayData::GetViewOptions(HDSA *this, int a2, struct tagVIEWOPTION *a3, int *a4)
{
  unsigned int v4; // r15d
  struct tagVIEWOPTION *v5; // rdi
  int v8; // esi
  int v9; // ebx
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
  __int64 v43; // rcx
  int v44; // eax
  int v45; // edx
  bool v46; // r8
  int v47; // r9d
  int v48; // r8d
  unsigned int v49; // edx
  __int64 v50; // rax
  unsigned __int16 *v51; // rax
  CDisplayData *v52; // rcx
  int v53; // r13d
  unsigned __int16 *v54; // rax
  int v55; // r13d
  unsigned __int16 *v56; // rax
  int v57; // r13d
  unsigned __int16 *v58; // r9
  unsigned __int16 *v59; // r9
  int TargetIndexFromPathIndex; // ebp
  struct _DSA *v61; // rcx
  const struct _LUID *ItemPtr; // rax
  __int64 v63; // rcx
  int v64; // eax
  struct _LUID *v65; // rax
  int j; // esi
  _DWORD *v67; // rcx
  int v68; // ecx
  int *v69; // rax
  CDisplayData *v70; // rcx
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
  int v93; // [rsp+34h] [rbp-94h]
  bool IsPrimaryView; // [rsp+38h] [rbp-90h]
  int i; // [rsp+3Ch] [rbp-8Ch] BYREF
  CDisplayData *v96; // [rsp+40h] [rbp-88h]
  struct _ViewData *v97; // [rsp+48h] [rbp-80h]
  int v98; // [rsp+50h] [rbp-78h] BYREF
  struct _LUID *v99; // [rsp+58h] [rbp-70h]
  int *v100; // [rsp+60h] [rbp-68h]
  struct _LUID *v101; // [rsp+68h] [rbp-60h]
  const struct _TargetInfo *TargetInfoFromTargetIndex; // [rsp+70h] [rbp-58h]
  int v103; // [rsp+D0h] [rbp+8h]
  int v104; // [rsp+D0h] [rbp+8h]
  bool IsViewActive; // [rsp+D0h] [rbp+8h]
  bool v106; // [rsp+D0h] [rbp+8h]
  bool v107; // [rsp+D0h] [rbp+8h]

  v4 = 0;
  v5 = a3;
  if ( *((_BYTE *)this + 18) )
    return (unsigned int)CDisplayData::_GetLegacyViewOptions((CDisplayData *)this, a2, a3, a4);
  if ( *a4 < 6 )
    return 1;
  v8 = 0;
  v103 = 0;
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
    v103 = v8;
  }
  v97 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, a2, v10);
  v12 = v97;
  v13 = 0;
  IsPrimaryView = CDisplayData::IsPrimaryView((CDisplayData *)this, a2);
  if ( a2 >= *((_DWORD *)this + 25) )
  {
    if ( !(*((unsigned int (__fastcall **)(HDSA *))*this + 36))(this) )
    {
      ViewOptionText = CDisplayData::_GetViewOptionText(v81, 0x13Bu, -1, -1);
      CDisplayData::_FillViewOption(this, v5, 4LL, ViewOptionText, -1, -1);
      v13 = 1;
      if ( *((int *)v97 + 1) > 0 )
      {
        v83 = (int *)((char *)v97 + 12);
        do
        {
          v84 = *v83;
          ViewOptionForceText = CDisplayData::_GetViewOptionForceText((CDisplayData *)this, *v83);
          CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v13, 3LL, ViewOptionForceText, v84, -1);
          v5 = a3;
          ++v83;
          ++v13;
        }
        while ( v13 - 1 < *((_DWORD *)v97 + 1) );
        v4 = 0;
      }
    }
    goto LABEL_98;
  }
  if ( (*((unsigned int (__fastcall **)(HDSA *))*this + 36))(this) )
  {
    v14 = *((int *)v97 + 3);
    if ( *((_DWORD *)this + 28) == *((_DWORD *)this[7] + 18 * v14 + 7) )
    {
      v15 = *((_BYTE *)this + 116) != 0;
      v16 = CDisplayData::_GetViewOptionForceText((CDisplayData *)this, v14);
      CDisplayData::_FillViewOption(this, v5, (unsigned int)(v15 + 3), v16, v14, -1);
      v17 = *((_BYTE *)this + 116) != 0 ? 0xFFFFFFFE : 0;
      v19 = CDisplayData::_GetViewOptionText(v18, 0x147u, -1, -1);
      CDisplayData::_FillViewOption(this, (char *)a3 + 24, v17 + 4, v19, *((_DWORD *)v97 + 3), -1);
      v13 = 2;
    }
    goto LABEL_98;
  }
  if ( v103 == 2 && *((_DWORD *)v97 + 1) == 1 )
  {
    if ( CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0) )
      v21 = a2;
    else
      v21 = (a2 + 1) % 2;
    v90 = v21;
    v22 = (v21 + 1) % 2;
    v98 = v22;
    v97 = CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, v21, v20);
    v25 = (int *)CDisplayData::_ViewDataFromViewIndex((CDisplayData *)this, v22, v23);
    v96 = (CDisplayData *)v25;
    if ( *((int *)v97 + 1) <= 1 )
    {
      v27 = this[7];
      v104 = *((_DWORD *)v97 + 3);
      if ( (*((_BYTE *)v27 + 72 * v104 + 68) & 8) == 0
        || (i = v25[3], v28 = (CDisplayData *)(9LL * i), (*((_BYTE *)v27 + 72 * i + 68) & 8) == 0) )
      {
        i = v25[3];
        v28 = (CDisplayData *)(9LL * i);
        if ( *(_QWORD *)((char *)v27 + 72 * v104 + 20) != *(_QWORD *)((char *)v27 + 72 * i + 20) )
        {
LABEL_24:
          IsViewActive = CDisplayData::_IsViewActive((CDisplayData *)this, v90, 0);
          v30 = CDisplayData::_IsViewActive((CDisplayData *)this, v98, 0);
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
              v25 = (int *)v96;
LABEL_32:
              v35 = v97;
              if ( *((_DWORD *)v97 + 19) > v25[20] )
              {
                v96 = v97;
                v35 = v25;
                IsViewActive = !IsViewActive;
                v97 = (struct _ViewData *)v25;
                v31 = !v31;
                v87 = v31;
              }
              if ( !IsViewActive || v31 )
              {
                v37 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x143u, v35[19], -1);
                CDisplayData::_FillViewOption(
                  this,
                  (char *)v5 + 24 * v13,
                  2LL,
                  v37,
                  *((_DWORD *)v96 + 3),
                  *((_DWORD *)v97 + 3));
              }
              else
              {
                v36 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x143u, v35[19], -1);
                CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v13, 4LL, v36, -1, -1);
              }
              v38 = v13 + 1;
              if ( IsViewActive || !v87 )
              {
                v40 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v38), 0x143u, *((_DWORD *)v96 + 19), -1);
                CDisplayData::_FillViewOption(
                  this,
                  (char *)v5 + 24 * v38,
                  2LL,
                  v40,
                  *((_DWORD *)v97 + 3),
                  *((_DWORD *)v96 + 3));
              }
              else
              {
                v39 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v38), 0x143u, *((_DWORD *)v96 + 19), -1);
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
            v33 = *((_DWORD *)v97 + 3);
          }
          v91 = v33;
          v34 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x146u, -1, -1);
          CDisplayData::_FillViewOption(this, (char *)v5 + 24 * v13, 0LL, v34, v91, -1);
          goto LABEL_31;
        }
      }
      v29 = CDisplayData::_GetViewOptionText(v28, 0x140u, *((_DWORD *)v97 + 19), v25[19]);
      CDisplayData::_FillViewOption(this, v5, 1LL, v29, v104, i);
    }
    else
    {
      v26 = CDisplayData::_GetViewOptionText(v24, 0x140u, -1, -1);
      CDisplayData::_FillViewOption(this, v5, 4LL, v26, -1, -1);
    }
    v13 = 1;
    goto LABEL_24;
  }
  if ( CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0) && *((int *)v97 + 1) > 1 )
  {
    v43 = 0LL;
    v44 = *((_DWORD *)v97 + 20);
    v45 = 1;
    v46 = v103 == 2;
    LODWORD(v96) = 0;
    v106 = v103 == 2;
    v92 = 1;
    if ( *((_DWORD *)v97 + 19) > v44 )
    {
      v43 = 1LL;
      v45 = 0;
      LODWORD(v96) = 1;
      v92 = 0;
    }
    if ( v46 )
    {
      v47 = -1;
      v48 = -1;
      v49 = 320;
    }
    else
    {
      v50 = v45;
      v49 = 319;
      v43 = (int)v43;
      v47 = *((_DWORD *)v97 + v50 + 19);
      v48 = *((_DWORD *)v97 + (int)v43 + 19);
    }
    v51 = CDisplayData::_GetViewOptionText((CDisplayData *)v43, v49, v48, v47);
    CDisplayData::_FillViewOption(this, v5, 4LL, v51, -1, -1);
    v53 = 1;
    if ( v89 )
    {
      if ( v106 )
      {
        v54 = CDisplayData::_GetViewOptionText(v52, 0x146u, -1, -1);
        v55 = (int)v96;
      }
      else
      {
        v55 = (int)v96;
        v54 = CDisplayData::_GetViewOptionText(
                v52,
                0x13Eu,
                *((_DWORD *)v97 + (int)v96 + 19),
                *((_DWORD *)v97 + v92 + 19));
      }
      CDisplayData::_FillViewOption(
        this,
        (char *)v5 + 24,
        0LL,
        v54,
        *((_DWORD *)v97 + v55 + 3),
        *((_DWORD *)v97 + v92 + 3));
      v53 = 2;
    }
    v56 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v53), 0x143u, *((_DWORD *)v97 + (int)v96 + 19), -1);
    CDisplayData::_FillViewOption(
      this,
      (char *)v5 + 24 * v53,
      2LL,
      v56,
      *((_DWORD *)v97 + v92 + 3),
      *((_DWORD *)v97 + (int)v96 + 3));
    v57 = v53 + 1;
    v58 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v57), 0x143u, *((_DWORD *)v97 + v92 + 19), -1);
    CDisplayData::_FillViewOption(
      this,
      (char *)a3 + 24 * v57,
      2LL,
      v58,
      *((_DWORD *)v97 + (int)v96 + 3),
      *((_DWORD *)v97 + v92 + 3));
    v13 = v57 + 1;
    if ( !IsPrimaryView )
    {
      v59 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x141u, -1, -1);
      CDisplayData::_FillViewOption(this, (char *)a3 + 24 * v13, 2LL, v59, *((_DWORD *)v97 + 3), -1);
      goto LABEL_92;
    }
    goto LABEL_98;
  }
  v107 = !CDisplayData::_IsViewActive((CDisplayData *)this, a2, 0);
  TargetIndexFromPathIndex = CDisplayData::_GetTargetIndexFromPathIndex(
                               (CDisplayData *)this,
                               *((_DWORD *)v97 + 3),
                               &i,
                               &v98);
  v61 = this[9];
  v98 = TargetIndexFromPathIndex;
  LODWORD(v96) = *((_DWORD *)v12 + 19);
  ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(v61, i);
  v63 = *((int *)v12 + 3);
  v101 = (struct _LUID *)ItemPtr;
  IsTargetActive = CDisplayData::_IsTargetActive((CDisplayData *)this, ItemPtr, *((_DWORD *)this[7] + 18 * v63 + 7));
  TargetInfoFromTargetIndex = CDisplayData::_GetTargetInfoFromTargetIndex(
                                (CDisplayData *)this,
                                TargetIndexFromPathIndex);
  v64 = 0;
  v93 = 0;
  i = 0;
  if ( *((int *)this + 24) <= 0 )
    goto LABEL_86;
  do
  {
    v65 = (struct _LUID *)g_pfn_DSA_GetItemPtr(this[9], v64);
    v99 = v65;
    for ( j = 0; ; ++j )
    {
      v67 = (_DWORD *)v65[2];
      v68 = v67 ? *v67 : 0;
      if ( j >= v68 )
        break;
      v69 = (int *)g_pfn_DSA_GetItemPtr(*(HDSA *)&v65[2], j);
      v70 = (CDisplayData *)(unsigned int)v96;
      v100 = v69;
      if ( (_DWORD)v96 != v69[1] && v69[1] != -1 )
      {
        if ( !IsTargetActive )
        {
          if ( !CDisplayData::_IsTargetActive((CDisplayData *)this, v99, *v69) )
            goto LABEL_83;
          v69 = v100;
          v70 = (CDisplayData *)(unsigned int)v96;
        }
        if ( v99 == v101 || *((_BYTE *)TargetInfoFromTargetIndex + 18) && *((_BYTE *)v69 + 18) )
        {
          if ( *((int *)this + 30) >= 3 )
          {
            v71 = (int)v70;
            v72 = (int)v70;
            v73 = 319;
            if ( v69[1] > (int)v70 )
              v71 = v69[1];
            if ( v69[1] < (int)v70 )
              v72 = v69[1];
          }
          else
          {
            v71 = -1;
            v72 = -1;
            v73 = 320;
          }
          v74 = CDisplayData::_GetViewOptionText(v70, v73, v72, v71);
          if ( IsTargetActive )
          {
            v75 = v98;
            v76 = v93;
          }
          else
          {
            v75 = v93;
            v76 = v98;
          }
          CDisplayData::_FillViewOptionFromTargets(this, (char *)v5 + 24 * v13++, 1LL, v74, v75, v76);
        }
      }
LABEL_83:
      v65 = v99;
      ++v93;
    }
    v64 = i + 1;
    i = v64;
  }
  while ( v64 < *((_DWORD *)this + 24) );
  v12 = v97;
LABEL_86:
  if ( v89 )
  {
    v77 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x13Du, (int)v96, -1);
    CDisplayData::_FillViewOption(this, (char *)a3 + 24 * v13++, !v107 ? 4 : 0, v77, *((_DWORD *)v12 + 3), -1);
  }
  if ( !IsPrimaryView )
  {
    v78 = CDisplayData::_GetViewOptionText((CDisplayData *)(3LL * v13), 0x141u, -1, -1);
    CDisplayData::_FillViewOption(this, (char *)a3 + 24 * v13++, v107 ? 4 : 2, v78, *((_DWORD *)v12 + 3), -1);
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

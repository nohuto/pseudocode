/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1804B451C
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1804B3E10 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800AE500 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800B15A0 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800CC950 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1804B3D30 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1804B3D58 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1804B442C (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1804B4490 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x1804B8010 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        DISPLAYCONFIG_PATH_INFO *pPathInfo,
        DISPLAYCONFIG_PATH_INFO *cPathInfo,
        int pdsaAdapterInfo,
        CDSA<_AdapterInfo> *a4)
{
  int v4; // ebx
  int cItem; // r14d
  int v7; // edi
  CDSA<_AdapterInfo> *v8; // r12
  DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY *p_outputTechnology; // rsi
  int v10; // r13d
  int inserted; // ebx
  const _LUID *ItemPtr; // rax
  CDSA_Base<_TargetInfo> *v13; // r15
  __int64 id; // r12
  int *p_cItem; // rax
  int v16; // ebx
  const _SourceInfo *v17; // rax
  _DWORD *v18; // rax
  const _TargetInfo *v19; // rdx
  int v20; // r8d
  int (__fastcall *v21)(const _TargetInfo *, const _TargetInfo *, __int64); // r9
  _DSA **p_m_hdsa; // rbx
  int v23; // eax
  bool v24; // zf
  bool v25; // al
  __int64 v26; // r8
  DISPLAYCONFIG_PATH_INFO *v27; // r10
  int *p_targetAvailable; // rcx
  DISPLAYCONFIG_PATH_TARGET_INFO *p_targetInfo; // rdx
  _BYTE *v30; // rax
  int v31; // r15d
  int v32; // r14d
  int i; // ebx
  _DSA *m_hdsa; // rcx
  int v35; // eax
  _DSA **v36; // rax
  _DSA **v37; // rsi
  _DSA *v38; // rcx
  _DSA *v39; // rax
  int v40; // eax
  _DSA *v41; // rax
  int v42; // eax
  int v43; // r14d
  int j; // esi
  _DSA *v45; // rcx
  int v46; // eax
  void *v47; // r15
  int k; // ebx
  _DWORD *v49; // rax
  int v50; // eax
  _DWORD *v51; // rax
  _AdapterInfo ai; // [rsp+40h] [rbp-99h] BYREF
  DISPLAYCONFIG_PATH_INFO *v56; // [rsp+60h] [rbp-79h]
  _TargetInfo ti; // [rsp+68h] [rbp-71h] BYREF
  _SourceInfo pitem; // [rsp+80h] [rbp-59h] BYREF

  v4 = pdsaAdapterInfo;
  v56 = pPathInfo;
  cItem = 0;
  v7 = 0;
  v8 = a4;
  ClearAdapterInfo(a4, 0);
  p_outputTechnology = &pPathInfo->targetInfo.outputTechnology;
  v10 = 0;
  while ( v10 < v4 )
  {
    memset(&ai.dsaSource, 0, 24);
    ai.id = *(_LUID *)(p_outputTechnology - 9);
    if ( v8->m_hdsa )
      cItem = v8->m_hdsa->cItem;
    inserted = 0;
    if ( cItem <= 0 )
    {
LABEL_8:
      inserted = -1;
      cItem = 0;
LABEL_9:
      ai.dsaSource.m_hdsa = g_pfn_DSA_Create(72, 2);
      if ( ai.dsaSource.m_hdsa
        && (ai.dsaTarget.m_hdsa = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(v8->m_hdsa, 0x7FFFFFFF, &ai), inserted != -1) )
      {
        v7 = 0;
        *(_OWORD *)&ai.dsaSource.m_hdsa = 0LL;
      }
      else
      {
        v7 = -2147024882;
      }
      goto LABEL_16;
    }
    while ( 1 )
    {
      ItemPtr = (const _LUID *)g_pfn_DSA_GetItemPtr(v8->m_hdsa, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID(&ai.id, ItemPtr, 0LL) )
        break;
      if ( ++inserted >= cItem )
        goto LABEL_8;
    }
    cItem = 0;
    if ( inserted < 0 )
      goto LABEL_9;
LABEL_16:
    if ( v7 >= 0 )
    {
      v13 = (CDSA_Base<_TargetInfo> *)g_pfn_DSA_GetItemPtr(v8->m_hdsa, inserted);
      memset_0(&pitem, 0, sizeof(pitem));
      pitem.id = *(p_outputTechnology - 7);
      id = pitem.id;
      p_cItem = &v13[1].m_hdsa->cItem;
      if ( p_cItem )
        cItem = *p_cItem;
      v16 = 0;
      if ( cItem <= 0 )
      {
LABEL_22:
        cItem = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v17 = (const _SourceInfo *)g_pfn_DSA_GetItemPtr(v13[1].m_hdsa, v16);
        if ( !(unsigned int)SourceInfoCompareID(0LL, v17, id) )
          break;
        if ( ++v16 >= cItem )
          goto LABEL_22;
      }
      cItem = 0;
      if ( v16 < 0 )
      {
LABEL_23:
        v7 = -2147024882;
        v16 = DSA_InsertItem(v13[1].m_hdsa, 0x7FFFFFFF, &pitem);
        if ( v16 != -1 )
          v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v18 = g_pfn_DSA_GetItemPtr(v13[1].m_hdsa, v16);
        if ( (p_outputTechnology[8] & 1) != 0 )
          v18[v18[1]++ + 2] = v10;
        p_m_hdsa = &v13[2].m_hdsa;
        memset(&ti, 0, sizeof(ti));
        ti.id = *(p_outputTechnology - 2);
        v23 = CDSA_Base<_TargetInfo>::Search(v13 + 2, v19, v20, v21, ti.id);
        if ( v23 >= 0 )
        {
LABEL_41:
          v30 = g_pfn_DSA_GetItemPtr(*p_m_hdsa, v23);
          if ( !v30[8] && (p_outputTechnology[8] & 1) != 0 )
          {
            v30[8] = 1;
            *((_DWORD *)v30 + 3) = v10;
          }
          if ( *((_DWORD *)v30 + 5) == 0x80000000 || *((_DWORD *)v30 + 5) == 11 || *((_DWORD *)v30 + 5) == 13 )
            BYTE4(v13[3].m_hdsa) = 1;
          if ( (p_outputTechnology[8] & 8) != 0 )
            v30[18] = 1;
        }
        else
        {
          v24 = *((_DWORD *)p_outputTechnology + 6) == 0;
          ti.outputTechnology = *p_outputTechnology;
          v25 = (p_outputTechnology[7] & 2) != 0;
          ti.fTargetAvailable = !v24;
          ti.fForcible = v25;
          if ( (p_outputTechnology[8] & 1) != 0 && v24 )
          {
            v26 = (unsigned int)pdsaAdapterInfo;
            if ( pdsaAdapterInfo > 0 )
            {
              v27 = v56;
              p_targetAvailable = &v56->targetInfo.targetAvailable;
              p_targetInfo = &v56->targetInfo;
              do
              {
                if ( *(_QWORD *)&p_targetInfo->adapterId == *(_QWORD *)&v27[v10].targetInfo.adapterId
                  && *(p_targetAvailable - 8) == *((_DWORD *)p_outputTechnology - 2) )
                {
                  *p_targetAvailable = 1;
                }
                p_targetInfo = (DISPLAYCONFIG_PATH_TARGET_INFO *)((char *)p_targetInfo + 72);
                p_targetAvailable += 18;
                --v26;
              }
              while ( v26 );
            }
            ti.fTargetAvailable = 1;
          }
          v23 = DSA_InsertItem(*p_m_hdsa, 0x7FFFFFFF, &ti);
          if ( v23 != -1 )
          {
            v7 = 0;
            if ( *((_DWORD *)p_outputTechnology + 6) )
              ++LODWORD(v13[3].m_hdsa);
            goto LABEL_41;
          }
          v7 = -2147024882;
        }
      }
      v8 = a4;
    }
    v4 = pdsaAdapterInfo;
    ++v10;
    p_outputTechnology += 18;
    if ( v7 < 0 )
      break;
  }
  if ( v7 >= 0 )
  {
    v31 = 0;
    v32 = 0;
    for ( i = 0; ; ++i )
    {
      m_hdsa = v8->m_hdsa;
      v35 = v8->m_hdsa ? m_hdsa->cItem : 0;
      if ( i >= v35 )
        break;
      v36 = (_DSA **)g_pfn_DSA_GetItemPtr(m_hdsa, i);
      v37 = v36;
      if ( v36 )
      {
        v38 = v36[2];
        if ( v38 )
          g_pfn_DSA_Sort(v38, (int (__fastcall *)(void *, void *, __int64))TargetInfoSort, 0LL);
        v39 = v37[1];
        if ( v39 )
          v40 = v39->cItem;
        else
          v40 = 0;
        v31 += v40;
        v41 = v37[2];
        if ( v41 )
          v42 = v41->cItem;
        else
          v42 = 0;
        v32 += v42;
      }
    }
    if ( m_hdsa )
      g_pfn_DSA_Sort(m_hdsa, (int (__fastcall *)(void *, void *, __int64))AdapterInfoSort, 0LL);
    v43 = 0;
    for ( j = 0; ; ++j )
    {
      v45 = v8->m_hdsa;
      v46 = v8->m_hdsa ? v45->cItem : 0;
      if ( j >= v46 )
        break;
      v47 = g_pfn_DSA_GetItemPtr(v45, j);
      if ( v47 )
      {
        for ( k = 0; ; ++k )
        {
          v49 = (_DWORD *)*((_QWORD *)v47 + 2);
          v50 = v49 ? *v49 : 0;
          if ( k >= v50 )
            break;
          v51 = g_pfn_DSA_GetItemPtr(*((_DSA **)v47 + 2), k);
          if ( v51 )
          {
            if ( *((_BYTE *)v51 + 16) )
              v51[1] = v43++;
            else
              v51[1] = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}

/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18057D6C0
 * Callers:
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x18057CF70 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180178D40 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180178E80 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1801A3B20 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18057CE7C (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18057CEB0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x18057D5BC (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x18057D624 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x180581260 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(__int64 a1, __int64 a2, int a3, struct _DSA **a4)
{
  int v4; // ebx
  int v6; // r14d
  int v7; // edi
  HDSA *v8; // r12
  __int64 v9; // rsi
  int v10; // r13d
  HDSA v11; // rax
  int inserted; // ebx
  const struct _LUID *ItemPtr; // rax
  char *v14; // r15
  int v15; // r12d
  int *v16; // rax
  int v17; // ebx
  const struct _SourceInfo *v18; // rax
  _DWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  HDSA *v23; // rbx
  int v24; // eax
  bool v25; // zf
  bool v26; // al
  __int64 v27; // r8
  __int64 v28; // r10
  _DWORD *v29; // rcx
  _QWORD *v30; // rdx
  _BYTE *v31; // rax
  int v32; // r15d
  int v33; // r14d
  int i; // ebx
  struct _DSA *v35; // rcx
  int v36; // eax
  struct _DSA **v37; // rax
  struct _DSA **v38; // rsi
  struct _DSA *v39; // rcx
  int *v40; // rax
  int v41; // eax
  int *v42; // rax
  int v43; // eax
  int v44; // r14d
  int j; // esi
  struct _DSA *v46; // rcx
  int v47; // eax
  PVOID v48; // r15
  int k; // ebx
  _DWORD *v50; // rax
  int v51; // eax
  _DWORD *v52; // rax
  struct _LUID pitem; // [rsp+40h] [rbp-99h] BYREF
  __int128 v57; // [rsp+48h] [rbp-91h]
  __int64 v58; // [rsp+58h] [rbp-81h]
  __int64 v59; // [rsp+60h] [rbp-79h]
  _QWORD v60[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v61; // [rsp+78h] [rbp-61h]
  _DWORD v62[20]; // [rsp+80h] [rbp-59h] BYREF

  v4 = a3;
  v59 = a1;
  v6 = 0;
  v7 = 0;
  v8 = a4;
  ClearAdapterInfo(a4, 0);
  v9 = a1 + 36;
  v10 = 0;
  while ( v10 < v4 )
  {
    v58 = 0LL;
    pitem = *(struct _LUID *)(v9 - 36);
    v11 = *v8;
    v57 = 0LL;
    if ( v11 )
      v6 = *(_DWORD *)v11;
    inserted = 0;
    if ( v6 <= 0 )
    {
LABEL_8:
      inserted = -1;
      v6 = 0;
LABEL_9:
      *(_QWORD *)&v57 = g_pfn_DSA_Create(72, 2);
      if ( (_QWORD)v57
        && (*((_QWORD *)&v57 + 1) = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v8, 0x7FFFFFFF, &pitem), inserted != -1) )
      {
        v7 = 0;
        v57 = 0LL;
      }
      else
      {
        v7 = -2147024882;
      }
      goto LABEL_16;
    }
    while ( 1 )
    {
      ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(*v8, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID(&pitem, ItemPtr) )
        break;
      if ( ++inserted >= v6 )
        goto LABEL_8;
    }
    v6 = 0;
    if ( inserted < 0 )
      goto LABEL_9;
LABEL_16:
    if ( v7 >= 0 )
    {
      v14 = (char *)g_pfn_DSA_GetItemPtr(*v8, inserted);
      memset_0(v62, 0, 0x48uLL);
      v62[0] = *(_DWORD *)(v9 - 28);
      v15 = v62[0];
      v16 = (int *)*((_QWORD *)v14 + 1);
      if ( v16 )
        v6 = *v16;
      v17 = 0;
      if ( v6 <= 0 )
      {
LABEL_22:
        v6 = 0;
        goto LABEL_23;
      }
      while ( 1 )
      {
        v18 = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), v17);
        if ( !(unsigned int)SourceInfoCompareID(0LL, v18, v15) )
          break;
        if ( ++v17 >= v6 )
          goto LABEL_22;
      }
      v6 = 0;
      if ( v17 < 0 )
      {
LABEL_23:
        v7 = -2147024882;
        v17 = DSA_InsertItem(*((HDSA *)v14 + 1), 0x7FFFFFFF, v62);
        if ( v17 != -1 )
          v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v19 = g_pfn_DSA_GetItemPtr(*((HDSA *)v14 + 1), v17);
        if ( (*(_BYTE *)(v9 + 32) & 1) != 0 )
          v19[v19[1]++ + 2] = v10;
        v23 = (HDSA *)(v14 + 16);
        v60[0] = 0LL;
        v60[1] = 0LL;
        v61 = 0LL;
        LODWORD(v60[0]) = *(_DWORD *)(v9 - 8);
        v24 = CDSA_Base<_TargetInfo>::Search((HDSA *)v14 + 2, v20, v21, v22, LODWORD(v60[0]));
        if ( v24 >= 0 )
        {
LABEL_41:
          v31 = g_pfn_DSA_GetItemPtr(*v23, v24);
          if ( !v31[8] && (*(_BYTE *)(v9 + 32) & 1) != 0 )
          {
            v31[8] = 1;
            *((_DWORD *)v31 + 3) = v10;
          }
          if ( *((_DWORD *)v31 + 5) == 0x80000000 || *((_DWORD *)v31 + 5) == 11 || *((_DWORD *)v31 + 5) == 13 )
            v14[28] = 1;
          if ( (*(_BYTE *)(v9 + 32) & 8) != 0 )
            v31[18] = 1;
        }
        else
        {
          v25 = *(_DWORD *)(v9 + 24) == 0;
          HIDWORD(v61) = *(_DWORD *)v9;
          v26 = (*(_BYTE *)(v9 + 28) & 2) != 0;
          LOBYTE(v61) = !v25;
          BYTE1(v61) = v26;
          if ( (*(_BYTE *)(v9 + 32) & 1) != 0 && v25 )
          {
            v27 = (unsigned int)a3;
            if ( a3 > 0 )
            {
              v28 = v59;
              v29 = (_DWORD *)(v59 + 60);
              v30 = (_QWORD *)(v59 + 20);
              do
              {
                if ( *v30 == *(_QWORD *)(v28 + 72LL * v10 + 20) && *(v29 - 8) == *(_DWORD *)(v9 - 8) )
                  *v29 = 1;
                v30 += 9;
                v29 += 18;
                --v27;
              }
              while ( v27 );
            }
            LOBYTE(v61) = 1;
          }
          v24 = DSA_InsertItem(*v23, 0x7FFFFFFF, v60);
          if ( v24 != -1 )
          {
            v7 = 0;
            if ( *(_DWORD *)(v9 + 24) )
              ++*((_DWORD *)v14 + 6);
            goto LABEL_41;
          }
          v7 = -2147024882;
        }
      }
      v8 = a4;
    }
    v4 = a3;
    ++v10;
    v9 += 72LL;
    if ( v7 < 0 )
      break;
  }
  if ( v7 >= 0 )
  {
    v32 = 0;
    v33 = 0;
    for ( i = 0; ; ++i )
    {
      v35 = *v8;
      v36 = *v8 ? *(_DWORD *)v35 : 0;
      if ( i >= v36 )
        break;
      v37 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v35, i);
      v38 = v37;
      if ( v37 )
      {
        v39 = v37[2];
        if ( v39 )
          g_pfn_DSA_Sort(v39, (PFNDACOMPARE)TargetInfoSort, 0LL);
        v40 = (int *)v38[1];
        if ( v40 )
          v41 = *v40;
        else
          v41 = 0;
        v32 += v41;
        v42 = (int *)v38[2];
        if ( v42 )
          v43 = *v42;
        else
          v43 = 0;
        v33 += v43;
      }
    }
    if ( v35 )
      g_pfn_DSA_Sort(v35, (PFNDACOMPARE)AdapterInfoSort, 0LL);
    v44 = 0;
    for ( j = 0; ; ++j )
    {
      v46 = *v8;
      v47 = *v8 ? *(_DWORD *)v46 : 0;
      if ( j >= v47 )
        break;
      v48 = g_pfn_DSA_GetItemPtr(v46, j);
      if ( v48 )
      {
        for ( k = 0; ; ++k )
        {
          v50 = (_DWORD *)*((_QWORD *)v48 + 2);
          v51 = v50 ? *v50 : 0;
          if ( k >= v51 )
            break;
          v52 = g_pfn_DSA_GetItemPtr(*((HDSA *)v48 + 2), k);
          if ( v52 )
          {
            if ( *((_BYTE *)v52 + 16) )
              v52[1] = v44++;
            else
              v52[1] = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}

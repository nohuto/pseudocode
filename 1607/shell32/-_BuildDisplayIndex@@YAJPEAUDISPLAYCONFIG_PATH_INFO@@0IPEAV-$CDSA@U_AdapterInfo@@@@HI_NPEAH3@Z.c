/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800DA314
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800A0CC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18055C824 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800A143C (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1800DA2EC (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x1800DA81C (-TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1800DA83C (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x180108E70 (DSA_Sort.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        struct _DSA **a4,
        int a5,
        __int64 a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  HDSA *v10; // r13
  int v11; // esi
  int v12; // r15d
  int v13; // eax
  __int64 v14; // r14
  HDSA v15; // rax
  int v16; // edi
  int inserted; // ebx
  const struct _AdapterInfo *ItemPtr; // rax
  PVOID v19; // r13
  __int64 v20; // r12
  __int64 v21; // rdi
  int v22; // r15d
  int v23; // ebx
  const struct _SourceInfo *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r15
  int *v28; // rax
  int v29; // edi
  int v30; // ebx
  const struct _TargetInfo *v31; // rax
  bool v32; // zf
  bool v33; // cl
  bool v34; // al
  _BYTE *v35; // rax
  int v36; // r15d
  int v37; // r14d
  int i; // edi
  struct _DSA *v39; // rcx
  int v40; // eax
  int v41; // r14d
  int j; // edi
  struct _DSA *v43; // rcx
  int v44; // eax
  PVOID v45; // r15
  int k; // ebx
  _DWORD *v47; // rax
  int v48; // eax
  _DWORD *v49; // rax
  struct _DSA **v50; // rax
  struct _DSA **v51; // rbx
  struct _DSA *v52; // rcx
  int *v53; // rax
  int v54; // ecx
  int *v55; // rax
  int v56; // eax
  __int64 v58; // r10
  __int64 v59; // r8
  _DWORD *v60; // rcx
  _QWORD *v61; // rdx
  int v63; // [rsp+24h] [rbp-B5h]
  __int64 v65; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v66; // [rsp+38h] [rbp-A1h]
  __int64 v67; // [rsp+48h] [rbp-91h]
  __int64 v68; // [rsp+50h] [rbp-89h]
  _DWORD *v69; // [rsp+58h] [rbp-81h]
  _DWORD *v70; // [rsp+60h] [rbp-79h]
  _QWORD pitem[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v72; // [rsp+78h] [rbp-61h]
  _DWORD v73[20]; // [rsp+80h] [rbp-59h] BYREF

  v69 = a8;
  v10 = a4;
  v68 = a1;
  v11 = 0;
  v12 = a3;
  v70 = a9;
  ClearAdapterInfo(a4, 0);
  v13 = 0;
  v14 = a1 + 36;
  v63 = 0;
  while ( v13 < v12 )
  {
    v67 = 0LL;
    v65 = *(_QWORD *)(v14 - 36);
    v15 = *v10;
    v66 = 0LL;
    if ( v15 )
      v16 = *(_DWORD *)v15;
    else
      v16 = 0;
    inserted = 0;
    if ( v16 <= 0 )
    {
LABEL_74:
      inserted = -1;
LABEL_75:
      *(_QWORD *)&v66 = DSA_Create(72, 2);
      if ( (_QWORD)v66
        && (*((_QWORD *)&v66 + 1) = DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v10, 0x7FFFFFFF, &v65), inserted != -1) )
      {
        v11 = 0;
        v66 = 0LL;
      }
      else
      {
        v11 = -2147024882;
      }
      goto LABEL_8;
    }
    while ( 1 )
    {
      ItemPtr = (const struct _AdapterInfo *)g_pfn_DSA_GetItemPtr(*v10, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID((const struct _AdapterInfo *)&v65, ItemPtr) )
        break;
      if ( ++inserted >= v16 )
        goto LABEL_74;
    }
    if ( inserted < 0 )
      goto LABEL_75;
LABEL_8:
    if ( v11 >= 0 )
    {
      v19 = g_pfn_DSA_GetItemPtr(*v10, inserted);
      memset_0(v73, 0, 0x48uLL);
      v73[0] = *(_DWORD *)(v14 - 28);
      v20 = v73[0];
      v21 = *((_QWORD *)v19 + 1);
      if ( v21 )
        v22 = *(_DWORD *)v21;
      else
        v22 = 0;
      v23 = 0;
      if ( v22 <= 0 )
        goto LABEL_71;
      while ( 1 )
      {
        v24 = 0LL;
        if ( v21 && v23 >= 0 && v23 < *(_DWORD *)v21 )
          v24 = (const struct _SourceInfo *)(*(_QWORD *)(v21 + 8) + (unsigned int)(v23 * *(_DWORD *)(v21 + 20)));
        if ( !(unsigned int)SourceInfoCompareID(0LL, v24, v20) )
          break;
        if ( ++v23 >= v22 )
          goto LABEL_71;
      }
      if ( v23 < 0 )
      {
LABEL_71:
        v11 = -2147024882;
        v23 = DSA_InsertItem((HDSA)v21, 0x7FFFFFFF, v73);
        if ( v23 != -1 )
          v11 = 0;
      }
      if ( v11 < 0 )
      {
        v12 = a3;
      }
      else
      {
        v25 = *((_QWORD *)v19 + 1);
        v26 = 0LL;
        if ( v25 && v23 >= 0 && v23 < *(_DWORD *)v25 )
          v26 = *(_QWORD *)(v25 + 8) + (unsigned int)(v23 * *(_DWORD *)(v25 + 20));
        if ( (*(_BYTE *)(v14 + 32) & 1) != 0 )
          *(_DWORD *)(v26 + 4LL * (int)(*(_DWORD *)(v26 + 4))++ + 8) = v63;
        pitem[0] = 0LL;
        pitem[1] = 0LL;
        v72 = 0LL;
        LODWORD(pitem[0]) = *(_DWORD *)(v14 - 8);
        v27 = LODWORD(pitem[0]);
        v28 = (int *)*((_QWORD *)v19 + 2);
        if ( v28 )
          v29 = *v28;
        else
          v29 = 0;
        v30 = 0;
        if ( v29 > 0 )
        {
          while ( 1 )
          {
            v31 = (const struct _TargetInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v19 + 2), v30);
            if ( !(unsigned int)TargetInfoCompareID(0LL, v31, v27) )
              break;
            if ( ++v30 >= v29 )
              goto LABEL_30;
          }
          if ( v30 >= 0 )
            goto LABEL_36;
        }
LABEL_30:
        v32 = *(_DWORD *)(v14 + 24) == 0;
        HIDWORD(v72) = *(_DWORD *)v14;
        v33 = !v32;
        v34 = (*(_BYTE *)(v14 + 28) & 2) != 0;
        LOBYTE(v72) = !v32;
        v32 = (*(_BYTE *)(v14 + 32) & 1) == 0;
        BYTE1(v72) = v34;
        if ( v32 || v33 )
        {
          v12 = a3;
        }
        else
        {
          v12 = a3;
          if ( a3 > 0 )
          {
            v58 = v68;
            v59 = (unsigned int)a3;
            v60 = (_DWORD *)(v68 + 60);
            v61 = (_QWORD *)(v68 + 20);
            do
            {
              if ( *v61 == *(_QWORD *)(v58 + 72LL * v63 + 20) && *(v60 - 8) == *(_DWORD *)(v14 - 8) )
                *v60 = 1;
              v61 += 9;
              v60 += 18;
              --v59;
            }
            while ( v59 );
          }
          LOBYTE(v72) = 1;
        }
        v30 = DSA_InsertItem(*((HDSA *)v19 + 2), 0x7FFFFFFF, pitem);
        if ( v30 != -1 )
        {
          v11 = 0;
          if ( *(_DWORD *)(v14 + 24) )
            ++*((_DWORD *)v19 + 6);
LABEL_36:
          v35 = g_pfn_DSA_GetItemPtr(*((HDSA *)v19 + 2), v30);
          if ( !v35[8] && (*(_BYTE *)(v14 + 32) & 1) != 0 )
          {
            v35[8] = 1;
            *((_DWORD *)v35 + 3) = v63;
          }
          if ( *((_DWORD *)v35 + 5) == 0x80000000 || *((_DWORD *)v35 + 5) == 11 || *((_DWORD *)v35 + 5) == 13 )
            *((_BYTE *)v19 + 28) = 1;
          v10 = a4;
          v12 = a3;
          if ( (*(_BYTE *)(v14 + 32) & 8) != 0 )
            v35[18] = 1;
          goto LABEL_44;
        }
        v11 = -2147024882;
      }
      v10 = a4;
    }
LABEL_44:
    v14 += 72LL;
    v13 = ++v63;
    if ( v11 < 0 )
      break;
  }
  if ( v11 >= 0 )
  {
    v36 = 0;
    v37 = 0;
    for ( i = 0; ; ++i )
    {
      v39 = *v10;
      v40 = *v10 ? *(_DWORD *)v39 : 0;
      if ( i >= v40 )
        break;
      v50 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v39, i);
      v51 = v50;
      if ( v50 )
      {
        if ( a7 )
        {
          v52 = v50[2];
          if ( v52 )
            DSA_Sort(v52, TargetInfoSort, 0LL);
        }
        v53 = (int *)v51[1];
        if ( v53 )
          v54 = *v53;
        else
          v54 = 0;
        v55 = (int *)v51[2];
        v36 += v54;
        if ( v55 )
          v56 = *v55;
        else
          v56 = 0;
        v37 += v56;
      }
    }
    if ( v69 )
      *v69 = v36;
    if ( v70 )
      *v70 = v37;
    if ( a7 )
    {
      if ( *v10 )
        DSA_Sort(*v10, AdapterInfoSort, 0LL);
      v41 = 0;
      for ( j = 0; ; ++j )
      {
        v43 = *v10;
        v44 = *v10 ? *(_DWORD *)v43 : 0;
        if ( j >= v44 )
          break;
        v45 = g_pfn_DSA_GetItemPtr(v43, j);
        if ( v45 )
        {
          for ( k = 0; ; ++k )
          {
            v47 = (_DWORD *)*((_QWORD *)v45 + 2);
            v48 = v47 ? *v47 : 0;
            if ( k >= v48 )
              break;
            v49 = g_pfn_DSA_GetItemPtr(*((HDSA *)v45 + 2), k);
            if ( v49 )
            {
              if ( *((_BYTE *)v49 + 16) )
                v49[1] = v41++;
              else
                v49[1] = -1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}

/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x180094EB0
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180092EC4 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1804C3E94 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180094DF0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1800953B8 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1800953D8 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x180095590 (DSA_Sort.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        struct _DSA **a4,
        int a5,
        int a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  int v9; // ebx
  __int64 v10; // rdi
  int v11; // r14d
  HDSA *v12; // rsi
  int v13; // r13d
  int v14; // ecx
  __int64 v15; // rax
  __int64 *v16; // r12
  HDSA v17; // rax
  int v18; // edi
  int inserted; // ebx
  const struct _AdapterInfo *ItemPtr; // rax
  PVOID v21; // r15
  __int64 v22; // r14
  __int64 v23; // rdi
  int v24; // esi
  int v25; // ebx
  const struct _SourceInfo *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // esi
  int *v30; // rax
  int v31; // edi
  int v32; // ebx
  bool v33; // zf
  char v34; // al
  PVOID v35; // rax
  int v36; // ecx
  int v38; // r15d
  int i; // edi
  struct _DSA *v40; // rcx
  int v41; // eax
  int v42; // r14d
  int j; // esi
  struct _DSA *v44; // rcx
  int v45; // eax
  PVOID v46; // rdi
  int k; // ebx
  struct _DSA *v48; // rcx
  int v49; // edx
  _DWORD *v50; // rax
  struct _DSA **v51; // rax
  struct _DSA **v52; // rbx
  struct _DSA *v53; // rcx
  int *v54; // rax
  int v55; // ecx
  int *v56; // rax
  int v57; // ecx
  __int64 v58; // r8
  _DWORD *v59; // rcx
  _QWORD *v60; // rdx
  int v61; // [rsp+20h] [rbp-C9h]
  __int64 v64; // [rsp+30h] [rbp-B9h]
  __int64 v66; // [rsp+40h] [rbp-A9h] BYREF
  __int128 v67; // [rsp+48h] [rbp-A1h]
  __int64 v68; // [rsp+58h] [rbp-91h]
  _DWORD *v69; // [rsp+60h] [rbp-89h]
  _DWORD *v70; // [rsp+68h] [rbp-81h]
  _QWORD pitem[2]; // [rsp+70h] [rbp-79h] BYREF
  __int64 v72; // [rsp+80h] [rbp-69h]
  _DWORD v73[20]; // [rsp+90h] [rbp-59h] BYREF

  v9 = a3;
  v69 = a8;
  v10 = a1;
  v11 = 0;
  v70 = a9;
  v12 = a4;
  v13 = 0;
  ClearAdapterInfo(a4, 0);
  v14 = 0;
  v15 = 0LL;
  v61 = 0;
  v64 = 0LL;
  while ( v14 < v9 )
  {
    v67 = 0uLL;
    v16 = (__int64 *)(v10 + 72 * v15);
    v66 = *v16;
    v17 = *v12;
    v68 = 0LL;
    if ( v17 )
      v18 = *(_DWORD *)v17;
    else
      v18 = 0;
    inserted = 0;
    if ( v18 <= 0 )
    {
LABEL_77:
      inserted = -1;
LABEL_78:
      *(_QWORD *)&v67 = DSA_Create(72, 2);
      if ( (_QWORD)v67
        && (*((_QWORD *)&v67 + 1) = DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v12, 0x7FFFFFFF, &v66), inserted != -1) )
      {
        v13 = 0;
        v67 = 0LL;
      }
      else
      {
        v13 = -2147024882;
      }
      goto LABEL_8;
    }
    while ( 1 )
    {
      ItemPtr = (const struct _AdapterInfo *)g_pfn_DSA_GetItemPtr(*v12, inserted);
      if ( !(unsigned int)AdapterInfoCompareLUID((const struct _AdapterInfo *)&v66, ItemPtr, 0LL) )
        break;
      if ( ++inserted >= v18 )
        goto LABEL_77;
    }
    if ( inserted < 0 )
      goto LABEL_78;
LABEL_8:
    if ( v13 >= 0 )
    {
      v21 = g_pfn_DSA_GetItemPtr(*v12, inserted);
      memset_0(v73, 0, 0x48uLL);
      v73[0] = *((_DWORD *)v16 + 2);
      v22 = v73[0];
      v23 = *((_QWORD *)v21 + 1);
      if ( v23 )
        v24 = *(_DWORD *)v23;
      else
        v24 = 0;
      v25 = 0;
      if ( v24 <= 0 )
        goto LABEL_50;
      while ( 1 )
      {
        v26 = 0LL;
        if ( v23 && v25 >= 0 && v25 < *(_DWORD *)v23 )
          v26 = (const struct _SourceInfo *)(*(_QWORD *)(v23 + 8) + (unsigned int)(v25 * *(_DWORD *)(v23 + 20)));
        if ( !(unsigned int)SourceInfoCompareID(0LL, v26, v22) )
          break;
        if ( ++v25 >= v24 )
          goto LABEL_50;
      }
      if ( v25 < 0 )
      {
LABEL_50:
        v13 = -2147024882;
        v11 = 0;
        v25 = DSA_InsertItem((HDSA)v23, 0x7FFFFFFF, v73);
        if ( v25 != -1 )
          v13 = 0;
      }
      else
      {
        v11 = 0;
      }
      if ( v13 >= 0 )
      {
        v27 = *((_QWORD *)v21 + 1);
        v28 = 0LL;
        if ( v27 && v25 >= 0 && v25 < *(_DWORD *)v27 )
          v28 = *(_QWORD *)(v27 + 8) + (unsigned int)(v25 * *(_DWORD *)(v27 + 20));
        if ( (*((_BYTE *)v16 + 68) & 1) != 0 )
          *(_DWORD *)(v28 + 4LL * (int)(*(_DWORD *)(v28 + 4))++ + 8) = v61;
        pitem[0] = 0LL;
        pitem[1] = 0LL;
        v72 = 0LL;
        v29 = *((_DWORD *)v16 + 7);
        LODWORD(pitem[0]) = v29;
        v30 = (int *)*((_QWORD *)v21 + 2);
        if ( v30 )
          v31 = *v30;
        else
          v31 = 0;
        v32 = 0;
        if ( v31 > 0 )
        {
          while ( v29 != *(_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)v21 + 2), v32) )
          {
            if ( ++v32 >= v31 )
              goto LABEL_31;
          }
          if ( v32 >= 0 )
            goto LABEL_40;
        }
LABEL_31:
        v33 = *((_DWORD *)v16 + 15) == 0;
        HIDWORD(v72) = *((_DWORD *)v16 + 9);
        v34 = !v33;
        v33 = (v16[8] & 2) == 0;
        LOBYTE(v72) = v34;
        BYTE1(v72) = !v33;
        if ( (*((_BYTE *)v16 + 68) & 1) != 0 && !v34 )
        {
          v58 = (unsigned int)a3;
          if ( a3 > 0 )
          {
            v59 = (_DWORD *)(a1 + 60);
            v60 = (_QWORD *)(a1 + 20);
            do
            {
              if ( *v60 == *(_QWORD *)(a1 + 72LL * v61 + 20) && *(v59 - 8) == *((_DWORD *)v16 + 7) )
                *v59 = 1;
              v60 += 9;
              v59 += 18;
              --v58;
            }
            while ( v58 );
          }
          LOBYTE(v72) = 1;
        }
        v32 = DSA_InsertItem(*((HDSA *)v21 + 2), 0x7FFFFFFF, pitem);
        if ( v32 != -1 )
        {
          v13 = 0;
          if ( *((_DWORD *)v16 + 15) )
            ++*((_DWORD *)v21 + 6);
LABEL_40:
          v35 = g_pfn_DSA_GetItemPtr(*((HDSA *)v21 + 2), v32);
          if ( !*((_BYTE *)v35 + 8) && (*((_BYTE *)v16 + 68) & 1) != 0 )
          {
            *((_BYTE *)v35 + 8) = 1;
            *((_DWORD *)v35 + 3) = v61;
          }
          v36 = *((_DWORD *)v35 + 5);
          if ( (v36 == 0x80000000 || v36 >= 11) && (v36 == 0x80000000 || v36 == 11 || v36 == 13) )
            *((_BYTE *)v21 + 28) = 1;
          v12 = a4;
          v11 = 0;
          if ( (*((_BYTE *)v16 + 68) & 8) != 0 )
            *((_BYTE *)v35 + 18) = 1;
          goto LABEL_47;
        }
        v13 = -2147024882;
        v11 = 0;
      }
      v12 = a4;
    }
LABEL_47:
    v14 = v61 + 1;
    v9 = a3;
    v15 = v64 + 1;
    v10 = a1;
    ++v61;
    ++v64;
    if ( v13 < 0 )
      return (unsigned int)v13;
  }
  v38 = 0;
  for ( i = 0; ; ++i )
  {
    v40 = *a4;
    v41 = *a4 ? *(_DWORD *)v40 : 0;
    if ( i >= v41 )
      break;
    v51 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v40, i);
    v52 = v51;
    if ( v51 )
    {
      if ( a7 )
      {
        v53 = v51[2];
        if ( v53 )
          DSA_Sort(v53, TargetInfoSort, 0LL);
      }
      v54 = (int *)v52[1];
      if ( v54 )
        v55 = *v54;
      else
        v55 = 0;
      v56 = (int *)v52[2];
      v38 += v55;
      if ( v56 )
        v57 = *v56;
      else
        v57 = 0;
      v11 += v57;
    }
  }
  if ( v69 )
    *v69 = v38;
  if ( v70 )
    *v70 = v11;
  if ( a7 )
  {
    if ( *a4 )
      DSA_Sort(*a4, AdapterInfoSort, 0LL);
    v42 = 0;
    for ( j = 0; ; ++j )
    {
      v44 = *a4;
      v45 = *a4 ? *(_DWORD *)v44 : 0;
      if ( j >= v45 )
        break;
      v46 = g_pfn_DSA_GetItemPtr(v44, j);
      if ( v46 )
      {
        for ( k = 0; ; ++k )
        {
          v48 = (struct _DSA *)*((_QWORD *)v46 + 2);
          v49 = v48 ? *(_DWORD *)v48 : 0;
          if ( k >= v49 )
            break;
          v50 = g_pfn_DSA_GetItemPtr(v48, k);
          if ( v50 )
          {
            if ( *((_BYTE *)v50 + 16) )
              v50[1] = v42++;
            else
              v50[1] = -1;
          }
        }
      }
    }
  }
  return (unsigned int)v13;
}

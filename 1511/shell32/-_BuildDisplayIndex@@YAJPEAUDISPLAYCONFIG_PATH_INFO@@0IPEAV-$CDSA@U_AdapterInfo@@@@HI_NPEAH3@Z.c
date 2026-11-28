/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800E8770
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008FB60 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x180584E94 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180090358 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_Sort @ 0x1800E0A80 (DSA_Sort.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x1800E85A0 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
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
  int v13; // r12d
  int v14; // eax
  __int64 v15; // r13
  __int64 *v16; // r15
  int v17; // edi
  int inserted; // ebx
  const struct _AdapterInfo *ItemPtr; // rax
  int v20; // edi
  PVOID v21; // r14
  int v22; // r9d
  __int64 v23; // rdx
  int v24; // r8d
  int v25; // ecx
  _DWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // esi
  int *v30; // rax
  int v31; // ebx
  bool v32; // zf
  char v33; // al
  _DWORD *v34; // rax
  unsigned int v35; // edx
  int v36; // ecx
  int v38; // r15d
  int i; // ebx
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
  struct _DSA **v52; // rdi
  struct _DSA *v53; // rcx
  int *v54; // rax
  int v55; // ecx
  int *v56; // rax
  int v57; // ecx
  __int64 v58; // r8
  _DWORD *v59; // rcx
  _QWORD *v60; // rdx
  int v61; // [rsp+20h] [rbp-B9h]
  __int64 v65; // [rsp+38h] [rbp-A1h] BYREF
  __int128 v66; // [rsp+40h] [rbp-99h]
  __int64 v67; // [rsp+50h] [rbp-89h]
  _DWORD *v68; // [rsp+58h] [rbp-81h]
  _DWORD *v69; // [rsp+60h] [rbp-79h]
  _QWORD pitem[2]; // [rsp+68h] [rbp-71h] BYREF
  __int64 v71; // [rsp+78h] [rbp-61h]
  _DWORD v72[20]; // [rsp+80h] [rbp-59h] BYREF

  v9 = a3;
  v68 = a8;
  v10 = a1;
  v11 = 0;
  v69 = a9;
  v12 = a4;
  v13 = 0;
  ClearAdapterInfo(a4, 0);
  v14 = 0;
  v15 = 0LL;
  v61 = 0;
  while ( v14 < v9 )
  {
    v67 = 0LL;
    v66 = 0LL;
    v16 = (__int64 *)(v10 + 72 * v15);
    v65 = *v16;
    if ( *v12 )
      v17 = *(_DWORD *)*v12;
    else
      v17 = 0;
    inserted = 0;
    if ( v17 <= 0 )
    {
LABEL_78:
      inserted = -1;
    }
    else
    {
      while ( 1 )
      {
        ItemPtr = (const struct _AdapterInfo *)g_pfn_DSA_GetItemPtr(*v12, inserted);
        if ( !(unsigned int)AdapterInfoCompareLUID((const struct _AdapterInfo *)&v65, ItemPtr) )
          break;
        if ( ++inserted >= v17 )
          goto LABEL_78;
      }
      if ( inserted >= 0 )
        goto LABEL_8;
    }
    *(_QWORD *)&v66 = DSA_Create(72, 2);
    if ( (_QWORD)v66 )
    {
      *((_QWORD *)&v66 + 1) = DSA_Create(24, 4);
      if ( *((_QWORD *)&v66 + 1) )
      {
        v20 = 0;
        inserted = DSA_InsertItem(*v12, 0x7FFFFFFF, &v65);
        if ( inserted == -1 )
        {
          v13 = -2147024882;
        }
        else
        {
          v13 = 0;
          v66 = 0LL;
        }
        goto LABEL_9;
      }
    }
    v13 = -2147024882;
LABEL_8:
    v20 = 0;
LABEL_9:
    if ( v13 < 0 )
      goto LABEL_48;
    v21 = g_pfn_DSA_GetItemPtr(*v12, inserted);
    memset_0(v72, 0, 0x48uLL);
    v22 = *((_DWORD *)v16 + 2);
    v72[0] = v22;
    v23 = *((_QWORD *)v21 + 1);
    if ( v23 )
      v24 = *(_DWORD *)v23;
    else
      v24 = 0;
    v25 = 0;
    if ( v24 <= 0 )
      goto LABEL_51;
    while ( 1 )
    {
      v26 = 0LL;
      if ( v23 && v25 >= 0 && v25 < *(_DWORD *)v23 )
        v26 = (_DWORD *)(*(_QWORD *)(v23 + 8) + (unsigned int)(v25 * *(_DWORD *)(v23 + 20)));
      if ( v22 == *v26 )
        break;
      if ( ++v25 >= v24 )
        goto LABEL_51;
    }
    if ( v25 < 0 )
    {
LABEL_51:
      v13 = -2147024882;
      v25 = DSA_InsertItem(*((HDSA *)v21 + 1), 0x7FFFFFFF, v72);
      if ( v25 != -1 )
        v13 = 0;
    }
    if ( v13 < 0 )
      goto LABEL_48;
    v27 = *((_QWORD *)v21 + 1);
    v28 = 0LL;
    if ( v27 && v25 >= 0 && v25 < *(_DWORD *)v27 )
      v28 = *(_QWORD *)(v27 + 8) + (unsigned int)(v25 * *(_DWORD *)(v27 + 20));
    if ( (*((_BYTE *)v16 + 68) & 1) != 0 )
      *(_DWORD *)(v28 + 4LL * (int)(*(_DWORD *)(v28 + 4))++ + 8) = v61;
    pitem[0] = 0LL;
    pitem[1] = 0LL;
    v71 = 0LL;
    v29 = *((_DWORD *)v16 + 7);
    LODWORD(pitem[0]) = v29;
    v30 = (int *)*((_QWORD *)v21 + 2);
    if ( v30 )
      v20 = *v30;
    v31 = 0;
    if ( v20 > 0 )
    {
      while ( v29 != *(_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)v21 + 2), v31) )
      {
        if ( ++v31 >= v20 )
          goto LABEL_31;
      }
      if ( v31 >= 0 )
        goto LABEL_40;
    }
LABEL_31:
    v32 = *((_DWORD *)v16 + 15) == 0;
    HIDWORD(v71) = *((_DWORD *)v16 + 9);
    v33 = !v32;
    v32 = (v16[8] & 2) == 0;
    LOBYTE(v71) = v33;
    BYTE1(v71) = !v32;
    if ( (*((_BYTE *)v16 + 68) & 1) != 0 && !v33 )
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
      LOBYTE(v71) = 1;
    }
    v31 = DSA_InsertItem(*((HDSA *)v21 + 2), 0x7FFFFFFF, pitem);
    if ( v31 != -1 )
    {
      v13 = 0;
      if ( *((_DWORD *)v16 + 15) )
        ++*((_DWORD *)v21 + 6);
LABEL_40:
      v34 = g_pfn_DSA_GetItemPtr(*((HDSA *)v21 + 2), v31);
      if ( !*((_BYTE *)v34 + 8) && (*((_BYTE *)v16 + 68) & 1) != 0 )
      {
        v34[3] = v61;
        *((_BYTE *)v34 + 8) = 1;
      }
      v35 = v34[5];
      if ( (v35 & 0x80000000) == 0x80000000 || v35 <= 0xD && (v36 = 10304, _bittest(&v36, v35)) )
        *((_BYTE *)v21 + 28) = 1;
      v12 = a4;
      if ( (*((_BYTE *)v16 + 68) & 8) != 0 )
        *((_BYTE *)v34 + 18) = 1;
      goto LABEL_48;
    }
    v12 = a4;
    v13 = -2147024882;
LABEL_48:
    ++v15;
    v9 = a3;
    v14 = v61 + 1;
    v10 = a1;
    v11 = 0;
    ++v61;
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
          DSA_Sort(v53, (PFNDACOMPARE)TargetInfoSort, 0LL);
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
  if ( v68 )
    *v68 = v38;
  if ( v69 )
    *v69 = v11;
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

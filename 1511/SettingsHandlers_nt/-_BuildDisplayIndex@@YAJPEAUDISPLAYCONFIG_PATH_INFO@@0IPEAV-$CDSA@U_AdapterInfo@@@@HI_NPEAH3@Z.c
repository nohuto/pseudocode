/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18020E7F4
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7574 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7BD0 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z @ 0x1800D8050 (-_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z.c)
 *     ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800D80F8 (-_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180014030 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z @ 0x1800D62C4 (-Search@-$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1800D6334 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18020E5A0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?IsOutputTechInternal@@YA_NW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18020E6DC (-IsOutputTechInternal@@YA_NW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x18020E77C (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Create @ 0x18021D6D0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18021D850 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18021D870 (DSA_InsertItem.c)
 *     DSA_Sort @ 0x18021D970 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        struct _DSA **a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  int v10; // ebx
  HDSA *v11; // r12
  int v12; // r14d
  __int64 v13; // rsi
  int v14; // r13d
  int inserted; // edi
  char *ItemPtr; // r15
  int v17; // r12d
  int *v18; // rcx
  int v19; // r14d
  int v20; // edi
  const struct _SourceInfo *v21; // rax
  _DWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  HDSA *v26; // rdi
  int v27; // eax
  bool v28; // zf
  bool v29; // cl
  bool v30; // al
  __int64 v31; // r11
  __int64 v32; // r9
  __int64 v33; // rbx
  __int64 v34; // r8
  _DWORD *v35; // rcx
  _QWORD *v36; // rdx
  PVOID v37; // rax
  __int64 v38; // r8
  int v39; // r15d
  int v40; // r14d
  int i; // esi
  struct _DSA *v42; // rcx
  int v43; // eax
  struct _DSA **v44; // rax
  struct _DSA **v45; // rdi
  struct _DSA *v46; // rcx
  int *v47; // rax
  int v48; // eax
  int *v49; // rax
  int v50; // eax
  int v51; // r15d
  int j; // esi
  struct _DSA *v53; // rcx
  int v54; // eax
  PVOID v55; // r14
  int k; // edi
  _DWORD *v57; // rax
  int v58; // eax
  _DWORD *v59; // rax
  struct _LUID pitem; // [rsp+40h] [rbp-A9h] BYREF
  __int128 v64; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v65; // [rsp+58h] [rbp-91h]
  __int64 v66; // [rsp+60h] [rbp-89h]
  __int64 v67; // [rsp+68h] [rbp-81h]
  _DWORD *v68; // [rsp+70h] [rbp-79h]
  _QWORD v69[2]; // [rsp+78h] [rbp-71h] BYREF
  __int64 v70; // [rsp+88h] [rbp-61h]
  _DWORD v71[20]; // [rsp+90h] [rbp-59h] BYREF

  v66 = a2;
  v67 = a1;
  v68 = a9;
  v10 = 0;
  v11 = a4;
  v12 = a3;
  ClearAdapterInfo(a4, 0);
  v13 = a1 + 36;
  v14 = 0;
  while ( v14 < v12 )
  {
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v64);
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>((_QWORD *)&v64 + 1);
    pitem = *(struct _LUID *)(v13 - 36);
    v65 = 0LL;
    inserted = CDSA_Base<_AdapterInfo>::Search(v11, &pitem);
    if ( inserted < 0 )
    {
      *(_QWORD *)&v64 = g_pfn_DSA_Create(72, 2);
      if ( (_QWORD)v64
        && (*((_QWORD *)&v64 + 1) = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v11, 0x7FFFFFFF, &pitem), inserted != -1) )
      {
        v10 = 0;
        v64 = 0LL;
      }
      else
      {
        v10 = -2147024882;
      }
    }
    if ( v10 < 0 )
      goto LABEL_50;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*v11, inserted);
    memset_0(v71, 0, 0x48uLL);
    v71[0] = *(_DWORD *)(v13 - 28);
    v17 = v71[0];
    v18 = (int *)*((_QWORD *)ItemPtr + 1);
    if ( v18 )
      v19 = *v18;
    else
      v19 = 0;
    v20 = 0;
    if ( v19 <= 0 )
      goto LABEL_16;
    while ( 1 )
    {
      v21 = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)ItemPtr + 1), v20);
      if ( !(unsigned int)SourceInfoCompareID(0LL, v21, v17) )
        break;
      if ( ++v20 >= v19 )
        goto LABEL_16;
    }
    if ( v20 < 0 )
    {
LABEL_16:
      v10 = -2147024882;
      v20 = DSA_InsertItem(*((HDSA *)ItemPtr + 1), 0x7FFFFFFF, v71);
      if ( v20 != -1 )
        v10 = 0;
    }
    if ( v10 < 0 )
    {
      v12 = a3;
    }
    else
    {
      v22 = g_pfn_DSA_GetItemPtr(*((HDSA *)ItemPtr + 1), v20);
      if ( (*(_BYTE *)(v13 + 32) & 1) != 0 )
        v22[v22[1]++ + 2] = v14;
      v26 = (HDSA *)(ItemPtr + 16);
      v69[0] = 0LL;
      v69[1] = 0LL;
      v70 = 0LL;
      LODWORD(v69[0]) = *(_DWORD *)(v13 - 8);
      v27 = CDSA_Base<_TargetInfo>::Search((HDSA *)ItemPtr + 2, v23, v24, v25, LODWORD(v69[0]));
      if ( v27 >= 0 )
        goto LABEL_40;
      v28 = *(_DWORD *)(v13 + 24) == 0;
      HIDWORD(v70) = *(_DWORD *)v13;
      v29 = !v28;
      v30 = (*(_BYTE *)(v13 + 28) & 2) != 0;
      LOBYTE(v70) = !v28;
      v28 = (*(_BYTE *)(v13 + 32) & 1) == 0;
      BYTE1(v70) = v30;
      if ( v28 || v29 )
      {
        v12 = a3;
      }
      else
      {
        v12 = a3;
        if ( a3 > 0 )
        {
          v31 = v67;
          v32 = (unsigned int)a3;
          v33 = v66;
          v34 = v66 - v67;
          v35 = (_DWORD *)(v67 + 60);
          v36 = (_QWORD *)(v67 + 20);
          do
          {
            if ( *v36 == *(_QWORD *)(v31 + 72LL * v14 + 20) && *(v35 - 8) == *(_DWORD *)(v13 - 8) )
            {
              *v35 = 1;
              if ( v33 )
                *(_DWORD *)((char *)v35 + v34) = 1;
            }
            v36 += 9;
            v35 += 18;
            --v32;
          }
          while ( v32 );
        }
        LOBYTE(v70) = 1;
      }
      v27 = DSA_InsertItem(*v26, 0x7FFFFFFF, v69);
      if ( v27 != -1 )
      {
        v10 = 0;
        if ( *(_DWORD *)(v13 + 24) || a5 != -1 && *(_DWORD *)(v13 - 8) == a6 )
          ++*((_DWORD *)ItemPtr + 6);
LABEL_40:
        v37 = g_pfn_DSA_GetItemPtr(*v26, v27);
        if ( !*((_BYTE *)v37 + 8) && (*(_BYTE *)(v13 + 32) & 1) != 0 )
        {
          *((_BYTE *)v37 + 8) = 1;
          *((_DWORD *)v37 + 3) = v14;
        }
        if ( IsOutputTechInternal(*((_DWORD *)v37 + 5)) )
          ItemPtr[28] = 1;
        v11 = a4;
        v12 = a3;
        if ( (*(_BYTE *)(v13 + 32) & 8) != 0 )
          *(_BYTE *)(v38 + 18) = 1;
        goto LABEL_50;
      }
      v10 = -2147024882;
    }
    v11 = a4;
LABEL_50:
    ++v14;
    v13 += 72LL;
    if ( v10 < 0 )
      break;
  }
  if ( v10 >= 0 )
  {
    v39 = 0;
    v40 = 0;
    for ( i = 0; ; ++i )
    {
      v42 = *v11;
      v43 = *v11 ? *(_DWORD *)v42 : 0;
      if ( i >= v43 )
        break;
      v44 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v42, i);
      v45 = v44;
      if ( v44 )
      {
        v46 = v44[2];
        if ( v46 )
          g_pfn_DSA_Sort(v46, (PFNDACOMPARE)TargetInfoSort, 0LL);
        v47 = (int *)v45[1];
        if ( v47 )
          v48 = *v47;
        else
          v48 = 0;
        v39 += v48;
        v49 = (int *)v45[2];
        if ( v49 )
          v50 = *v49;
        else
          v50 = 0;
        v40 += v50;
      }
    }
    if ( v68 )
      *v68 = v40;
    if ( *v11 )
      g_pfn_DSA_Sort(*v11, (PFNDACOMPARE)AdapterInfoSort, 0LL);
    v51 = 0;
    for ( j = 0; ; ++j )
    {
      v53 = *v11;
      v54 = *v11 ? *(_DWORD *)v53 : 0;
      if ( j >= v54 )
        break;
      v55 = g_pfn_DSA_GetItemPtr(v53, j);
      if ( v55 )
      {
        for ( k = 0; ; ++k )
        {
          v57 = (_DWORD *)*((_QWORD *)v55 + 2);
          v58 = v57 ? *v57 : 0;
          if ( k >= v58 )
            break;
          v59 = g_pfn_DSA_GetItemPtr(*((HDSA *)v55 + 2), k);
          if ( v59 )
          {
            if ( *((_BYTE *)v59 + 16) || a5 != -1 && *v59 == a6 )
              v59[1] = v51++;
            else
              v59[1] = -1;
          }
        }
        v11 = a4;
      }
    }
  }
  return (unsigned int)v10;
}

/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18027BAF4
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DC8B0 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCBF8 (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCEF4 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z @ 0x1800DD368 (-_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z.c)
 *     ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DD410 (-_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z @ 0x1800DB628 (-Search@-$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x1800DB698 (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18027B8E0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x18027BA7C (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     DSA_Create @ 0x180291190 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1802913D0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1802913F0 (DSA_InsertItem.c)
 *     DSA_Sort @ 0x1802914F0 (DSA_Sort.c)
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
  _BYTE *v37; // rax
  int v38; // r15d
  int v39; // r14d
  int i; // esi
  struct _DSA *v41; // rcx
  int v42; // eax
  struct _DSA **v43; // rax
  struct _DSA **v44; // rdi
  struct _DSA *v45; // rcx
  int *v46; // rax
  int v47; // eax
  int *v48; // rax
  int v49; // eax
  int v50; // r15d
  int j; // esi
  struct _DSA *v52; // rcx
  int v53; // eax
  PVOID v54; // r14
  int k; // edi
  _DWORD *v56; // rax
  int v57; // eax
  _DWORD *v58; // rax
  struct _LUID pitem; // [rsp+40h] [rbp-A9h] BYREF
  __int128 v63; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v64; // [rsp+58h] [rbp-91h]
  __int64 v65; // [rsp+60h] [rbp-89h]
  __int64 v66; // [rsp+68h] [rbp-81h]
  _DWORD *v67; // [rsp+70h] [rbp-79h]
  _QWORD v68[2]; // [rsp+78h] [rbp-71h] BYREF
  __int64 v69; // [rsp+88h] [rbp-61h]
  _DWORD v70[20]; // [rsp+90h] [rbp-59h] BYREF

  v66 = a2;
  v65 = a1;
  v67 = a9;
  v10 = 0;
  v11 = a4;
  v12 = a3;
  ClearAdapterInfo(a4, 0);
  v13 = a1 + 36;
  v14 = 0;
  while ( v14 < v12 )
  {
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v63);
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>((_QWORD *)&v63 + 1);
    pitem = *(struct _LUID *)(v13 - 36);
    v64 = 0LL;
    inserted = CDSA_Base<_AdapterInfo>::Search(v11, &pitem);
    if ( inserted < 0 )
    {
      *(_QWORD *)&v63 = g_pfn_DSA_Create(72, 2);
      if ( (_QWORD)v63
        && (*((_QWORD *)&v63 + 1) = g_pfn_DSA_Create(24, 4)) != 0LL
        && (inserted = DSA_InsertItem(*v11, 0x7FFFFFFF, &pitem), inserted != -1) )
      {
        v10 = 0;
        v63 = 0LL;
      }
      else
      {
        v10 = -2147024882;
      }
    }
    if ( v10 < 0 )
      goto LABEL_52;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*v11, inserted);
    memset_0(v70, 0, 0x48uLL);
    v70[0] = *(_DWORD *)(v13 - 28);
    v17 = v70[0];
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
      v20 = DSA_InsertItem(*((HDSA *)ItemPtr + 1), 0x7FFFFFFF, v70);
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
      v68[0] = 0LL;
      v68[1] = 0LL;
      v69 = 0LL;
      LODWORD(v68[0]) = *(_DWORD *)(v13 - 8);
      v27 = CDSA_Base<_TargetInfo>::Search((HDSA *)ItemPtr + 2, v23, v24, v25, LODWORD(v68[0]));
      if ( v27 >= 0 )
        goto LABEL_40;
      v28 = *(_DWORD *)(v13 + 24) == 0;
      HIDWORD(v69) = *(_DWORD *)v13;
      v29 = !v28;
      v30 = (*(_BYTE *)(v13 + 28) & 2) != 0;
      LOBYTE(v69) = !v28;
      v28 = (*(_BYTE *)(v13 + 32) & 1) == 0;
      BYTE1(v69) = v30;
      if ( v28 || v29 )
      {
        v12 = a3;
      }
      else
      {
        v12 = a3;
        if ( a3 > 0 )
        {
          v31 = v65;
          v32 = (unsigned int)a3;
          v33 = v66;
          v34 = v66 - v65;
          v35 = (_DWORD *)(v65 + 60);
          v36 = (_QWORD *)(v65 + 20);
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
        LOBYTE(v69) = 1;
      }
      v27 = DSA_InsertItem(*v26, 0x7FFFFFFF, v68);
      if ( v27 != -1 )
      {
        v10 = 0;
        if ( *(_DWORD *)(v13 + 24) || a5 != -1 && *(_DWORD *)(v13 - 8) == a6 )
          ++*((_DWORD *)ItemPtr + 6);
LABEL_40:
        v37 = g_pfn_DSA_GetItemPtr(*v26, v27);
        if ( !v37[8] && (*(_BYTE *)(v13 + 32) & 1) != 0 )
        {
          v37[8] = 1;
          *((_DWORD *)v37 + 3) = v14;
        }
        if ( *((_DWORD *)v37 + 5) == 0x80000000 || *((_DWORD *)v37 + 5) == 11 || *((_DWORD *)v37 + 5) == 13 )
          ItemPtr[28] = 1;
        v12 = a3;
        if ( (*(_BYTE *)(v13 + 32) & 8) != 0 )
          v37[18] = 1;
        goto LABEL_51;
      }
      v10 = -2147024882;
    }
LABEL_51:
    v11 = a4;
LABEL_52:
    ++v14;
    v13 += 72LL;
    if ( v10 < 0 )
      break;
  }
  if ( v10 >= 0 )
  {
    v38 = 0;
    v39 = 0;
    for ( i = 0; ; ++i )
    {
      v41 = *v11;
      v42 = *v11 ? *(_DWORD *)v41 : 0;
      if ( i >= v42 )
        break;
      v43 = (struct _DSA **)g_pfn_DSA_GetItemPtr(v41, i);
      v44 = v43;
      if ( v43 )
      {
        v45 = v43[2];
        if ( v45 )
          g_pfn_DSA_Sort(v45, (PFNDACOMPARE)TargetInfoSort, 0LL);
        v46 = (int *)v44[1];
        if ( v46 )
          v47 = *v46;
        else
          v47 = 0;
        v38 += v47;
        v48 = (int *)v44[2];
        if ( v48 )
          v49 = *v48;
        else
          v49 = 0;
        v39 += v49;
      }
    }
    if ( v67 )
      *v67 = v39;
    if ( *v11 )
      g_pfn_DSA_Sort(*v11, (PFNDACOMPARE)AdapterInfoSort, 0LL);
    v50 = 0;
    for ( j = 0; ; ++j )
    {
      v52 = *v11;
      v53 = *v11 ? *(_DWORD *)v52 : 0;
      if ( j >= v53 )
        break;
      v54 = g_pfn_DSA_GetItemPtr(v52, j);
      if ( v54 )
      {
        for ( k = 0; ; ++k )
        {
          v56 = (_DWORD *)*((_QWORD *)v54 + 2);
          v57 = v56 ? *v56 : 0;
          if ( k >= v57 )
            break;
          v58 = g_pfn_DSA_GetItemPtr(*((HDSA *)v54 + 2), k);
          if ( v58 )
          {
            if ( *((_BYTE *)v58 + 16) || a5 != -1 && *v58 == a6 )
              v58[1] = v50++;
            else
              v58[1] = -1;
          }
        }
        v11 = a4;
      }
    }
  }
  return (unsigned int)v10;
}

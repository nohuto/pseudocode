/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180013D54
 * Callers:
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180013990 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@1@Z @ 0x180013C00 (--$_Insert_at@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_node@U-$.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x1800DC338 (--$_Insert_nohint@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_node.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        const void **a4,
        __int64 a5)
{
  __int64 *v8; // r13
  __int64 v9; // r8
  __int64 v10; // rsi
  const void **v11; // r13
  unsigned int v12; // eax
  const void *v13; // rdx
  const void *v14; // rcx
  size_t v15; // rbx
  size_t v16; // r14
  size_t v17; // r8
  int v18; // eax
  __int64 *v19; // rax
  __int64 *v20; // rbx
  __int64 *i; // rcx
  _QWORD *v22; // rcx
  unsigned int v23; // eax
  const void *v24; // rdx
  size_t *v25; // rax
  size_t v26; // r8
  int v27; // eax
  __int64 v29; // rdi
  _QWORD *v30; // rcx
  unsigned int v31; // eax
  const void *v32; // rdx
  size_t *v33; // rsi
  size_t v34; // rbx
  size_t v35; // r8
  int v36; // r14d
  _QWORD *v37; // rdx
  unsigned int v38; // eax
  size_t *v39; // rsi
  const void *v40; // rcx
  size_t v41; // rbx
  size_t v42; // r8
  int v43; // r14d
  __int64 *j; // rax
  unsigned int v45; // eax
  const void *v46; // rdx
  size_t *v47; // rax
  size_t v48; // rbx
  size_t v49; // r8
  int v50; // eax
  __int64 *v51; // rbx
  __int64 *v52; // rax
  __int64 *k; // rax
  _QWORD *v54; // rdx
  unsigned int v55; // eax
  size_t *v56; // r13
  const void *v57; // rcx
  size_t v58; // rsi
  size_t v59; // r8
  int v60; // eax
  int v61; // [rsp+20h] [rbp-58h]
  _QWORD v62[3]; // [rsp+38h] [rbp-40h] BYREF

  v62[2] = -2LL;
  v8 = a1;
  v9 = 0LL;
  if ( !a1[1] )
  {
    LOBYTE(v9) = 1;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
      a1,
      a2,
      v9,
      (_QWORD *)*a1,
      v61,
      a5);
    return a2;
  }
  v10 = *a1;
  if ( a3 == *(__int64 **)*a1 )
  {
    v37 = a3 + 4;
    v38 = *((_DWORD *)a3 + 16);
    if ( *((_DWORD *)a4 + 8) < v38 )
      goto LABEL_56;
    if ( *((_DWORD *)a4 + 8) == v38 )
    {
      v39 = (size_t *)(a3 + 6);
      if ( (unsigned __int64)a3[7] >= 0x10 )
        v37 = (_QWORD *)*v37;
      if ( (unsigned __int64)a4[3] < 0x10 )
        v40 = a4;
      else
        v40 = *a4;
      v41 = (size_t)a4[2];
      v42 = v41;
      if ( *v39 < v41 )
        v42 = *v39;
      v43 = memcmp_0(v40, v37, v42);
      if ( !v43 )
      {
        if ( v41 < *v39 )
          v43 = -1;
        else
          v43 = v41 > *v39;
      }
      if ( v43 < 0 )
      {
LABEL_56:
        LOBYTE(v9) = 1;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
          v8,
          a2,
          v9,
          a3,
          v61,
          a5);
        return a2;
      }
    }
    goto LABEL_119;
  }
  if ( a3 == (__int64 *)v10 )
  {
    v29 = *(_QWORD *)(v10 + 16);
    v30 = (_QWORD *)(v29 + 32);
    v31 = *((_DWORD *)a4 + 8);
    if ( *(_DWORD *)(v29 + 64) < v31 )
      goto LABEL_45;
    if ( *(_DWORD *)(v29 + 64) == v31 )
    {
      if ( (unsigned __int64)a4[3] < 0x10 )
        v32 = a4;
      else
        v32 = *a4;
      v33 = (size_t *)(v29 + 48);
      if ( *(_QWORD *)(v29 + 56) >= 0x10uLL )
        v30 = (_QWORD *)*v30;
      v34 = (size_t)a4[2];
      v35 = *v33;
      if ( v34 < *v33 )
        v35 = (size_t)a4[2];
      v36 = memcmp_0(v30, v32, v35);
      if ( !v36 )
      {
        if ( *v33 < v34 )
          v36 = -1;
        else
          v36 = *v33 > v34;
      }
      if ( v36 < 0 )
      {
LABEL_45:
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
          v8,
          a2,
          0LL,
          (_QWORD *)v29,
          v61,
          a5);
        return a2;
      }
    }
    goto LABEL_119;
  }
  v11 = (const void **)(a3 + 4);
  v12 = *((_DWORD *)a3 + 16);
  if ( *((_DWORD *)a4 + 8) < v12 )
    goto LABEL_30;
  if ( *((_DWORD *)a4 + 8) == v12 )
  {
    if ( (unsigned __int64)a3[7] < 0x10 )
      v13 = a3 + 4;
    else
      v13 = *v11;
    if ( (unsigned __int64)a4[3] < 0x10 )
      v14 = a4;
    else
      v14 = *a4;
    v15 = a3[6];
    v16 = (size_t)a4[2];
    v17 = v16;
    if ( v15 < v16 )
      v17 = a3[6];
    v18 = memcmp_0(v14, v13, v17);
    v9 = 0LL;
    if ( !v18 )
    {
      if ( v16 < v15 )
        v18 = -1;
      else
        v18 = v16 > v15;
    }
    if ( v18 < 0 )
    {
LABEL_30:
      v19 = a3;
      if ( *((_BYTE *)a3 + 25) )
      {
        v20 = (__int64 *)a3[2];
      }
      else
      {
        v20 = (__int64 *)*a3;
        if ( *(_BYTE *)(*a3 + 25) )
        {
          for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && v19 == (__int64 *)*i; i = (__int64 *)i[1] )
            v19 = i;
          v20 = v19;
          if ( !*((_BYTE *)v19 + 25) )
            v20 = i;
        }
        else
        {
          for ( j = (__int64 *)v20[2]; !*((_BYTE *)j + 25); j = (__int64 *)j[2] )
            v20 = j;
        }
      }
      v22 = v20 + 4;
      v23 = *((_DWORD *)v20 + 16);
      if ( v23 < *((_DWORD *)a4 + 8) )
        goto LABEL_126;
      if ( v23 == *((_DWORD *)a4 + 8) )
      {
        if ( (unsigned __int64)a4[3] < 0x10 )
          v24 = a4;
        else
          v24 = *a4;
        v25 = (size_t *)(v20 + 6);
        v62[0] = v20 + 6;
        if ( (unsigned __int64)v20[7] >= 0x10 )
          v22 = (_QWORD *)*v22;
        v26 = *v25;
        if ( (unsigned __int64)a4[2] < *v25 )
          v26 = (size_t)a4[2];
        v27 = memcmp_0(v22, v24, v26);
        v9 = 0LL;
        if ( !v27 )
        {
          if ( *(_QWORD *)v62[0] < (unsigned __int64)a4[2] )
            v27 = -1;
          else
            v27 = *(_QWORD *)v62[0] > (unsigned __int64)a4[2];
        }
        if ( v27 < 0 )
        {
LABEL_126:
          if ( *(_BYTE *)(v20[2] + 25) )
          {
            std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
              a1,
              a2,
              0LL,
              v20,
              v61,
              a5);
          }
          else
          {
            LOBYTE(v9) = 1;
            std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
              a1,
              a2,
              v9,
              a3,
              v61,
              a5);
          }
          return a2;
        }
      }
    }
  }
  v45 = *((_DWORD *)a3 + 16);
  if ( v45 >= *((_DWORD *)a4 + 8) )
  {
    if ( v45 != *((_DWORD *)a4 + 8) )
      goto LABEL_118;
    if ( (unsigned __int64)a4[3] < 0x10 )
      v46 = a4;
    else
      v46 = *a4;
    v47 = (size_t *)(a3 + 6);
    v62[0] = a3 + 6;
    if ( (unsigned __int64)a3[7] >= 0x10 )
      v11 = (const void **)*v11;
    v48 = (size_t)a4[2];
    v49 = *v47;
    if ( v48 < *v47 )
      v49 = (size_t)a4[2];
    v50 = memcmp_0(v11, v46, v49);
    v9 = 0LL;
    if ( !v50 )
    {
      if ( *(_QWORD *)v62[0] >= v48 )
        v50 = *(_QWORD *)v62[0] > v48;
      else
        v50 = -1;
    }
    if ( v50 >= 0 )
      goto LABEL_118;
  }
  v51 = a3;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v52 = (__int64 *)a3[2];
    if ( *((_BYTE *)v52 + 25) )
    {
      for ( k = (__int64 *)a3[1]; !*((_BYTE *)k + 25) && v51 == (__int64 *)k[2]; k = (__int64 *)k[1] )
        v51 = k;
      v51 = k;
    }
    else
    {
      do
      {
        v51 = v52;
        v52 = (__int64 *)*v52;
      }
      while ( !*((_BYTE *)v52 + 25) );
    }
  }
  if ( v51 != (__int64 *)v10 )
  {
    v54 = v51 + 4;
    v55 = *((_DWORD *)v51 + 16);
    if ( *((_DWORD *)a4 + 8) >= v55 )
    {
      if ( *((_DWORD *)a4 + 8) != v55 )
        goto LABEL_118;
      v56 = (size_t *)(v51 + 6);
      if ( (unsigned __int64)v51[7] >= 0x10 )
        v54 = (_QWORD *)*v54;
      if ( (unsigned __int64)a4[3] < 0x10 )
        v57 = a4;
      else
        v57 = *a4;
      v58 = (size_t)a4[2];
      v59 = v58;
      if ( *v56 < v58 )
        v59 = *v56;
      v60 = memcmp_0(v57, v54, v59);
      v9 = 0LL;
      if ( !v60 )
      {
        if ( v58 >= *v56 )
          v60 = v58 > *v56;
        else
          v60 = -1;
      }
      if ( v60 >= 0 )
      {
LABEL_118:
        v8 = a1;
LABEL_119:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
                           v8,
                           v62,
                           v9,
                           a4,
                           a5);
        return a2;
      }
    }
  }
  if ( *(_BYTE *)(a3[2] + 25) )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
      a1,
      a2,
      0LL,
      a3,
      v61,
      a5);
  }
  else
  {
    LOBYTE(v9) = 1;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
      a1,
      a2,
      v9,
      v51,
      v61,
      a5);
  }
  return a2;
}

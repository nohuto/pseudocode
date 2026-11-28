/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18001F3CC
 * Callers:
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x18001F030 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@1@Z @ 0x18001F2E8 (--$_Insert_at@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_node@U-$.c)
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHAEBV12@@Z @ 0x180021830 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18008E818 (--$_Insert_nohint@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_node.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // eax
  _QWORD *v13; // r9
  unsigned int v14; // eax
  _QWORD *v15; // rax
  _QWORD *v16; // r9
  __int64 j; // rax
  unsigned int v18; // eax
  __int64 i; // rcx
  unsigned int v20; // eax
  _QWORD *v21; // r9
  __int64 *v22; // rax
  __int64 k; // rax
  unsigned int v24; // eax
  _QWORD *v25; // r9
  int v26; // [rsp+20h] [rbp-48h]
  char v27; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v28; // [rsp+70h] [rbp+8h]
  _QWORD *v29; // [rsp+70h] [rbp+8h]
  _QWORD *v30; // [rsp+80h] [rbp+18h]

  v30 = a3;
  if ( !a1[1] )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
      a1,
      a2,
      (__int64)a3,
      (_QWORD *)*a1,
      v26,
      a5);
    return a2;
  }
  v9 = *a1;
  if ( a3 == *(_QWORD **)*a1 )
  {
    v12 = *((_DWORD *)a3 + 16);
    if ( *(_DWORD *)(a4 + 32) >= v12 )
    {
      if ( *(_DWORD *)(a4 + 32) != v12 || (int)std::string::compare(a4) >= 0 )
        goto LABEL_62;
      a3 = v30;
    }
    v13 = a3;
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
      a1,
      a2,
      (__int64)a3,
      v13,
      v26,
      a5);
    return a2;
  }
  if ( a3 == (_QWORD *)v9 )
  {
    v10 = *(_QWORD *)(v9 + 16) + 32LL;
    v11 = *(_DWORD *)(a4 + 32);
    if ( *(_DWORD *)(v10 + 32) < v11 || *(_DWORD *)(v10 + 32) == v11 && (int)std::string::compare(v10) < 0 )
    {
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
        a1,
        a2,
        0LL,
        *(_QWORD **)(*a1 + 16),
        v26,
        a5);
      return a2;
    }
    goto LABEL_62;
  }
  v14 = *((_DWORD *)a3 + 16);
  if ( *(_DWORD *)(a4 + 32) >= v14 )
  {
    if ( *(_DWORD *)(a4 + 32) != v14 )
      goto LABEL_39;
    if ( (int)std::string::compare(a4) >= 0 )
      goto LABEL_29;
    a3 = v30;
  }
  v15 = a3;
  if ( *((_BYTE *)a3 + 25) )
  {
    v16 = (_QWORD *)a3[2];
  }
  else
  {
    v16 = (_QWORD *)*a3;
    if ( *(_BYTE *)(*a3 + 25LL) )
    {
      for ( i = a3[1]; !*(_BYTE *)(i + 25) && v15 == *(_QWORD **)i; i = *(_QWORD *)(i + 8) )
        v15 = (_QWORD *)i;
      v16 = v15;
      if ( !*((_BYTE *)v15 + 25) )
        v16 = (_QWORD *)i;
    }
    else
    {
      for ( j = v16[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v16 = (_QWORD *)j;
    }
  }
  v28 = v16;
  v18 = *(_DWORD *)(a4 + 32);
  if ( *((_DWORD *)v16 + 16) < v18 )
    goto LABEL_26;
  if ( *((_DWORD *)v16 + 16) == v18 )
  {
    if ( (int)std::string::compare(v16 + 4) < 0 )
    {
      a3 = v30;
      v16 = v28;
LABEL_26:
      if ( *(_BYTE *)(v16[2] + 25LL) )
      {
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
          a1,
          a2,
          0LL,
          v16,
          v26,
          a5);
      }
      else
      {
        v25 = a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
          a1,
          a2,
          (__int64)a3,
          v25,
          v26,
          a5);
      }
      return a2;
    }
LABEL_29:
    a3 = v30;
  }
LABEL_39:
  v20 = *(_DWORD *)(a4 + 32);
  if ( *((_DWORD *)a3 + 16) >= v20 )
  {
    if ( *((_DWORD *)a3 + 16) != v20 || (int)std::string::compare(a3 + 4) >= 0 )
      goto LABEL_62;
    a3 = v30;
  }
  v21 = a3;
  v29 = a3;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v22 = (__int64 *)a3[2];
    if ( *((_BYTE *)v22 + 25) )
    {
      for ( k = a3[1]; !*(_BYTE *)(k + 25) && v21 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
        v21 = (_QWORD *)k;
      v21 = (_QWORD *)k;
      v29 = (_QWORD *)k;
    }
    else
    {
      do
      {
        v21 = v22;
        v22 = (__int64 *)*v22;
      }
      while ( !*((_BYTE *)v22 + 25) );
      v29 = v21;
    }
  }
  if ( v21 == (_QWORD *)*a1 )
    goto LABEL_57;
  v24 = *((_DWORD *)v21 + 16);
  if ( *(_DWORD *)(a4 + 32) < v24 )
    goto LABEL_57;
  if ( *(_DWORD *)(a4 + 32) != v24 || (int)std::string::compare(a4) >= 0 )
  {
LABEL_62:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
                       (_DWORD)a1,
                       (unsigned int)&v27,
                       (_DWORD)a3,
                       a4,
                       a5);
    return a2;
  }
  a3 = v30;
  v21 = v29;
LABEL_57:
  if ( *(_BYTE *)(a3[2] + 25LL) )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
      a1,
      a2,
      0LL,
      a3,
      v26,
      a5);
  }
  else
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
      a1,
      a2,
      (__int64)a3,
      v21,
      v26,
      a5);
  }
  return a2;
}

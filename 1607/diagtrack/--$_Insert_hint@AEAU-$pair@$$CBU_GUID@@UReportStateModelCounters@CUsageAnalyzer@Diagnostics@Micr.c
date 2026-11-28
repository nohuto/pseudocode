/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18008DF30
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008F160 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostic.c)
 * Callees:
 *     memcmp_0 @ 0x180052A08 (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@1@1@Z @ 0x18008D94C (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Micros.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18008EB40 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #try_helpers=1
char **__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>,void *> *>(
        __int64 *a1,
        char **a2,
        __int64 a3,
        void *Buf1,
        char *a5)
{
  __int64 v6; // rbx
  __int64 v10; // rsi
  __int64 v11; // r8
  char **v12; // rbx
  char *v13; // rax
  char *v14; // rdi
  __int64 j; // rax
  __int64 i; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  char **v19; // rdi
  char *v20; // rax
  __int64 k; // rax
  int v22; // [rsp+20h] [rbp-58h]

  v6 = a3;
  if ( !a1[1] )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>,void *> *>(
      a1,
      a2,
      a3,
      (char **)*a1,
      v22,
      a5);
    return a2;
  }
  v10 = *a1;
  if ( a3 == *(_QWORD *)*a1 )
  {
    if ( memcmp_0(Buf1, (const void *)(a3 + 28), 0x10uLL) < 0 )
    {
      LOBYTE(v11) = 1;
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>,void *> *>(
        a1,
        a2,
        v11,
        (char **)v6,
        v22,
        a5);
      return a2;
    }
    goto LABEL_44;
  }
  if ( a3 == v10 )
  {
    v12 = *(char ***)(v10 + 16);
    if ( memcmp_0((char *)v12 + 28, Buf1, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>,void *> *>(
        a1,
        a2,
        0LL,
        v12,
        v22,
        a5);
      return a2;
    }
    goto LABEL_44;
  }
  if ( memcmp_0(Buf1, (const void *)(a3 + 28), 0x10uLL) >= 0 )
    goto LABEL_39;
  v13 = (char *)v6;
  if ( *(_BYTE *)(v6 + 25) )
  {
    v14 = *(char **)(v6 + 16);
  }
  else
  {
    v14 = *(char **)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 25LL) )
    {
      for ( i = *(_QWORD *)(v6 + 8); !*(_BYTE *)(i + 25) && v13 == *(char **)i; i = *(_QWORD *)(i + 8) )
        v13 = (char *)i;
      v14 = v13;
      if ( !v13[25] )
        v14 = (char *)i;
    }
    else
    {
      for ( j = *((_QWORD *)v14 + 2); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v14 = (char *)j;
    }
  }
  if ( memcmp_0(v14 + 28, Buf1, 0x10uLL) >= 0 )
  {
LABEL_39:
    if ( memcmp_0((const void *)(v6 + 28), Buf1, 0x10uLL) >= 0 )
      goto LABEL_44;
    v19 = (char **)v6;
    if ( !*(_BYTE *)(v6 + 25) )
    {
      v20 = *(char **)(v6 + 16);
      if ( v20[25] )
      {
        for ( k = *(_QWORD *)(v6 + 8); !*(_BYTE *)(k + 25) && v19 == *(char ***)(k + 16); k = *(_QWORD *)(k + 8) )
          v19 = (char **)k;
        v19 = (char **)k;
      }
      else
      {
        do
        {
          v19 = (char **)v20;
          v20 = *(char **)v20;
        }
        while ( !v20[25] );
      }
    }
    if ( v19 != (char **)v10 && memcmp_0(Buf1, (char *)v19 + 28, 0x10uLL) >= 0 )
    {
LABEL_44:
      *a2 = *(char **)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>,void *> *>(
                        (int)a1,
                        a5);
      return a2;
    }
    if ( *(_BYTE *)(*(_QWORD *)(v6 + 16) + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>,void *> *>(
        a1,
        a2,
        0LL,
        (char **)v6,
        v22,
        a5);
    }
    else
    {
      LOBYTE(v18) = 1;
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>,void *> *>(
        a1,
        a2,
        v18,
        v19,
        v22,
        a5);
    }
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(*((_QWORD *)v14 + 2) + 25LL) )
    {
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>,void *> *>(
        a1,
        a2,
        0LL,
        (char **)v14,
        v22,
        a5);
    }
    else
    {
      LOBYTE(v17) = 1;
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>,void *> *>(
        a1,
        a2,
        v17,
        (char **)v6,
        v22,
        a5);
    }
    return a2;
  }
}

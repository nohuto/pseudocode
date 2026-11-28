/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180162158
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180160D04 (--$_Insert_hint@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAU-$_Tree_node@U.c)
 * Callees:
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KW4UserIdentityType@Diagnostics@Microsoft@@@2@@1@1@Z @ 0x180160A18 (--$_Insert_at@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$pa.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@2@@Z @ 0x180169290 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UA.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        size_t *a4,
        __int64 a5)
{
  size_t *v5; // rsi
  _QWORD *v7; // r13
  char v8; // r12
  __int64 v9; // r14
  unsigned int v10; // ecx
  const void *v11; // rdx
  const void *v12; // rcx
  size_t v13; // r15
  size_t v14; // r8
  int v15; // eax
  size_t *v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 result; // rax
  __int64 v21; // rax
  __int64 i; // rax
  __int64 v23; // rcx
  const void *v24; // rcx
  size_t v25; // r15
  size_t v26; // r8
  int v27; // eax
  int v28; // [rsp+20h] [rbp-48h]
  __int64 v29[2]; // [rsp+30h] [rbp-38h] BYREF

  v29[1] = -2LL;
  v5 = a4;
  try
  {
    v7 = (_QWORD *)*a1;
    v17 = *(_QWORD *)(*a1 + 8);
    v9 = *a1;
    v16 = a4 + 2;
    v29[0] = (__int64)v16;
LABEL_2:
    v8 = 1;
    while ( !*(_BYTE *)(v17 + 25) )
    {
      v9 = v17;
      v10 = *(_DWORD *)(v17 + 64);
      if ( *((_DWORD *)v5 + 8) < v10 )
        goto LABEL_18;
      if ( *((_DWORD *)v5 + 8) == v10 )
      {
        v11 = (const void *)(v17 + 32);
        if ( *(_QWORD *)(v17 + 56) >= 0x10uLL )
          v11 = *(const void **)(v17 + 32);
        v12 = v5;
        if ( v5[3] >= 0x10 )
          v12 = (const void *)*v5;
        v13 = *(_QWORD *)(v17 + 48);
        v14 = *v16;
        if ( v13 < *v16 )
          v14 = *(_QWORD *)(v17 + 48);
        v15 = memcmp_0(v12, v11, v14);
        v16 = (size_t *)v29[0];
        if ( !v15 )
        {
          if ( *(_QWORD *)v29[0] >= v13 )
            v15 = *(_QWORD *)v29[0] > v13;
          else
            v15 = -1;
        }
        if ( v15 < 0 )
        {
LABEL_18:
          v17 = *(_QWORD *)v17;
          goto LABEL_2;
        }
      }
      v8 = 0;
      v17 = *(_QWORD *)(v17 + 16);
    }
    v18 = v9;
    if ( v8 )
    {
      if ( v9 == *v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Insert_at<std::pair<std::string const,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>> &,std::_Tree_node<std::pair<std::string const,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>>,void *> *>(
                           a1,
                           v29,
                           1,
                           (_QWORD *)v9,
                           v28,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v18 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v21 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v18 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v18 = i;
          if ( !*(_BYTE *)(v18 + 25) )
            v18 = i;
        }
        else
        {
          do
          {
            v18 = v21;
            v21 = *(_QWORD *)(v21 + 16);
          }
          while ( !*(_BYTE *)(v21 + 25) );
        }
      }
    }
    v23 = *((unsigned int *)v5 + 8);
    if ( *(_DWORD *)(v18 + 64) < (unsigned int)v23 )
      goto LABEL_47;
    if ( *(_DWORD *)(v18 + 64) != (_DWORD)v23 )
      goto LABEL_46;
    if ( v5[3] >= 0x10 )
      v5 = (size_t *)*v5;
    v24 = (const void *)(v18 + 32);
    if ( *(_QWORD *)(v18 + 56) >= 0x10uLL )
      v24 = *(const void **)(v18 + 32);
    v25 = *(_QWORD *)(v18 + 48);
    v26 = v25;
    if ( *v16 < v25 )
      v26 = *v16;
    v27 = memcmp_0(v24, v5, v26);
    if ( !v27 )
    {
      v23 = v29[0];
      if ( v25 >= *(_QWORD *)v29[0] )
        v27 = v25 > *(_QWORD *)v29[0];
      else
        v27 = -1;
    }
    if ( v27 < 0 )
    {
LABEL_47:
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>,std::less<std::string>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Insert_at<std::pair<std::string const,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>> &,std::_Tree_node<std::pair<std::string const,std::pair<unsigned __int64,enum Microsoft::Diagnostics::UserIdentityType>>,void *> *>(
                         a1,
                         v29,
                         v8,
                         (_QWORD *)v9,
                         v28,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
      result = a2;
    }
    else
    {
LABEL_46:
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Destroy_if_not_nil(
        v23,
        a5);
      *(_QWORD *)a2 = v18;
      *(_BYTE *)(a2 + 8) = 0;
      result = a2;
    }
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Destroy_if_not_nil(
      v19,
      a5);
    throw;
  }
  return result;
}

/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180153270
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18006B144 (--$_Insert_hint@AEAU-$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@1@1@Z @ 0x18006B040 (--$_Insert_at@AEAU-$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@st.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        char *a5)
{
  _QWORD *v8; // r14
  char v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rbx
  char *v12; // rbx
  __int64 result; // rax
  char *v14; // rax
  __int64 i; // rax
  __int64 v16; // r8
  int v17; // [rsp+20h] [rbp-48h]
  char *v18; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v11 = *(_QWORD *)(*a1 + 8);
    v10 = *a1;
LABEL_2:
    v9 = 1;
    while ( !*(_BYTE *)(v11 + 25) )
    {
      v10 = v11;
      if ( memcmp_0(a4, (const void *)(v11 + 28), 0x14uLL) < 0 )
      {
        v11 = *(_QWORD *)v11;
        goto LABEL_2;
      }
      v9 = 0;
      v11 = *(_QWORD *)(v11 + 16);
    }
    v12 = (char *)v10;
    if ( v9 )
    {
      if ( v10 == *v8 )
      {
        LOBYTE(a3) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
                           a1,
                           &v18,
                           a3,
                           (char **)v10,
                           v17,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v10 + 25) )
      {
        v12 = *(char **)(v10 + 16);
      }
      else
      {
        v14 = *(char **)v10;
        if ( *(_BYTE *)(*(_QWORD *)v10 + 25LL) )
        {
          for ( i = *(_QWORD *)(v10 + 8); !*(_BYTE *)(i + 25) && v12 == *(char **)i; i = *(_QWORD *)(i + 8) )
            v12 = (char *)i;
          if ( !v12[25] )
            v12 = (char *)i;
        }
        else
        {
          do
          {
            v12 = v14;
            v14 = (char *)*((_QWORD *)v14 + 2);
          }
          while ( !v14[25] );
        }
      }
    }
    if ( memcmp_0(v12 + 28, a4, 0x14uLL) >= 0 )
    {
      std::_Deallocate(a5, 1uLL, 0x38uLL);
      *(_QWORD *)a2 = v12;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      LOBYTE(v16) = v9;
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
                         a1,
                         &v18,
                         v16,
                         (char **)v10,
                         v17,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate(a5, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}

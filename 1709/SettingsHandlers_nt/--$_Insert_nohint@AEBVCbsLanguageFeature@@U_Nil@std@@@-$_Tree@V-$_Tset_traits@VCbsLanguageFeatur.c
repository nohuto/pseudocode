/*
 * XREFs of ??$_Insert_nohint@AEBVCbsLanguageFeature@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@_N@1@_NAEBVCbsLanguageFeature@@U_Nil@1@@Z @ 0x180137E44
 * Callers:
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x180138AB4 (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 * Callees:
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18012213C (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 *     ??$_Insert_at@AEBVCbsLanguageFeature@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@1@_NPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@1@AEBVCbsLanguageFeature@@U_Nil@1@@Z @ 0x180137914 (--$_Insert_at@AEBVCbsLanguageFeature@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Insert_nohint<CbsLanguageFeature const &,std::_Nil>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const struct CbsLanguageFeature *a4)
{
  __int64 v7; // rsi
  char v8; // r15
  __int64 *v9; // rbx
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // rax
  __int64 i; // rax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    v7 = *a1;
    v9 = *(__int64 **)(*a1 + 8);
    v8 = 1;
    while ( !*((_BYTE *)v9 + 25) )
    {
      v7 = (__int64)v9;
      v8 = CbsLanguageFeature::operator<((__int64)a4, (__int64)(v9 + 4));
      if ( v8 )
        v9 = (__int64 *)*v9;
      else
        v9 = (__int64 *)v9[2];
    }
    v10 = v7;
    if ( v8 )
    {
      if ( v7 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Insert_at<CbsLanguageFeature const &,std::_Nil>(
                           a1,
                           &v14,
                           1,
                           (__int64 *)v7,
                           a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v7 + 25) )
      {
        v10 = *(_QWORD *)(v7 + 16);
      }
      else
      {
        v12 = *(_QWORD *)v7;
        if ( *(_BYTE *)(*(_QWORD *)v7 + 25LL) )
        {
          for ( i = *(_QWORD *)(v7 + 8); !*(_BYTE *)(i + 25) && v10 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v10 = i;
          if ( !*(_BYTE *)(v10 + 25) )
            v10 = i;
        }
        else
        {
          do
          {
            v10 = v12;
            v12 = *(_QWORD *)(v12 + 16);
          }
          while ( !*(_BYTE *)(v12 + 25) );
        }
      }
    }
    if ( CbsLanguageFeature::operator<(v10 + 32, (__int64)a4) )
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Insert_at<CbsLanguageFeature const &,std::_Nil>(
                         a1,
                         &v14,
                         v8,
                         (__int64 *)v7,
                         a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    else
    {
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}

/*
 * XREFs of ?erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V32@0@Z @ 0x180129034
 * Callers:
 *     ??1?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@QEAA@XZ @ 0x1801272CC (--1-$set@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$allocator@VCbsLanguageFeatur.c)
 *     ?GetActualDownloadSizeForFeatures@@YA_KAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801279C0 (-GetActualDownloadSizeForFeatures@@YA_KAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLangua.c)
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x180127D90 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@@Z @ 0x180128B84 (-_Erase@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$alloc.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V32@@Z @ 0x18012910C (-erase@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@s_ea_18012910C.c)
 */

__int64 ***__fastcall std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::erase(
        __int64 ***a1,
        __int64 ***a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 **v6; // rdx
  __int64 **v7; // rax
  __int64 **v8; // rax
  __int64 *i; // rcx
  __int64 *j; // rdx
  char v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 **v13; // [rsp+40h] [rbp+18h]
  __int64 **v14; // [rsp+48h] [rbp+20h]

  v14 = a4;
  v13 = a3;
  v6 = *a1;
  if ( a3 == (__int64 **)**a1 && a4 == v6 )
  {
    std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::_Erase(
      (__int64)a1,
      v6[1]);
    (*a1)[1] = (__int64 *)*a1;
    **a1 = (__int64 *)*a1;
    (*a1)[2] = (__int64 *)*a1;
    v7 = *a1;
    a1[1] = 0LL;
    *a2 = (__int64 **)*v7;
  }
  else
  {
    while ( a3 != a4 )
    {
      v8 = a3;
      if ( !*((_BYTE *)a3 + 25) )
      {
        i = a3[2];
        if ( *((_BYTE *)i + 25) )
        {
          for ( i = a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          {
            a3 = (__int64 **)i;
            v13 = (__int64 **)i;
          }
        }
        else
        {
          for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            i = j;
        }
        v13 = (__int64 **)i;
      }
      std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::erase(
        a1,
        &v12,
        v8);
      a4 = v14;
      a3 = v13;
    }
    *a2 = a3;
  }
  return a2;
}

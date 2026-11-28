/*
 * XREFs of ?find@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@AEBVCbsLanguageFeature@@@Z @ 0x18011BA60
 * Callers:
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x180119D50 (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 * Callees:
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18010FC98 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

__int64 **__fastcall std::_Tree<std::_Tset_traits<CbsLanguageFeature,std::less<CbsLanguageFeature>,std::allocator<CbsLanguageFeature>,0>>::find(
        __int64 **a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *v7; // rbx
  __int64 **result; // rax

  v3 = *a1;
  v7 = (__int64 *)(*a1)[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( CbsLanguageFeature::operator<((__int64)(v7 + 4), a3) )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      v3 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( v3 == *a1 || CbsLanguageFeature::operator<(a3, (__int64)(v3 + 4)) )
    v3 = *a1;
  result = a2;
  *a2 = v3;
  return result;
}

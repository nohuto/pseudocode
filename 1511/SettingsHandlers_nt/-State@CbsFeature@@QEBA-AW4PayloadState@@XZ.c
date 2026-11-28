/*
 * XREFs of ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x18011EF0C
 * Callers:
 *     ?IsInstalled@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeature@@@Z @ 0x18011DB30 (-IsInstalled@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeatur.c)
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x180127A6C (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x180127BDC (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CbsFeature::State(_QWORD *a1)
{
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const char *)(*(unsigned int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 152LL))(*a1, &v4);
  result = 0LL;
  if ( (int)v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 50LL, (__int64)"shell\\inc\\cbswrappers\\cbsfeature.h", v1);
    __debugbreak();
  }
  if ( v4 >= 5 )
  {
    if ( v4 == 5 )
    {
      return 3LL;
    }
    else
    {
      LOBYTE(result) = v4 != 6;
      return (unsigned int)(result + 4);
    }
  }
  return result;
}

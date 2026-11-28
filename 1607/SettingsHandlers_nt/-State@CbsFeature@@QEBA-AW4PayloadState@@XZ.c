/*
 * XREFs of ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x18012BC5C
 * Callers:
 *     ?IsInstalled@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeature@@@Z @ 0x18012A8D0 (-IsInstalled@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeatur.c)
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x18013482C (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 *     ?GetDependencyTreeDownloadSize@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@CA_KAEBVCbsLanguageFeature@@AEAV?$set@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@@std@@@Z @ 0x18013499C (-GetDependencyTreeDownloadSize@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
    wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x32, (__int64)"shell\\inc\\cbswrappers\\cbsfeature.h", v1);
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

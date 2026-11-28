/*
 * XREFs of ??$Make@VCBadgeMetadata@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBadgeMetadata@@@12@XZ @ 0x1802B6198
 * Callers:
 *     ?ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z @ 0x1802B6490 (-ParseXML@CBadgeXMLParser@@UEAAJPEBGIU_FILETIME@@PEAUIStream@@PEAPEAUITileBadgeMetadata@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBadgeMetadata@@QEAA@XZ @ 0x1802B70EC (--0CBadgeMetadata@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIObjectCollection@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C3090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$C_ea_1803C3090.c)
 */

Microsoft::WRL::ComPtr<CBadgeMetadata> *__fastcall Microsoft::WRL::Details::Make<CBadgeMetadata,>(
        Microsoft::WRL::ComPtr<CBadgeMetadata> *result)
{
  CBadgeMetadata *v2; // rax
  CBadgeMetadata *v3; // rax
  CBadgeMetadata *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CBadgeMetadata *)operator new(0x58uLL, &std::nothrow);
  if ( v2 )
  {
    memset(v2, 0, sizeof(CBadgeMetadata));
    CBadgeMetadata::CBadgeMetadata(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IObjectCollection,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IAsyncCallback> *)result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}

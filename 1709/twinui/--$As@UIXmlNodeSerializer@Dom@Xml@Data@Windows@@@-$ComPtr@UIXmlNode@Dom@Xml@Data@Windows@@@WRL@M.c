/*
 * XREFs of ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F78E4
 * Callers:
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800FA138 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18020C018 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18020C300 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x180403D8C (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     _lambda_b8b767a8561bf95b2631debeb74e357e_::operator() @ 0x18043BFC0 (_lambda_b8b767a8561bf95b2631debeb74e357e_--operator().c)
 *     ?SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@Z @ 0x18043D07C (-SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
        Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(Windows::Data::Xml::Dom::IXmlNode *, GUID *, Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c,
           p.ptr_);
}

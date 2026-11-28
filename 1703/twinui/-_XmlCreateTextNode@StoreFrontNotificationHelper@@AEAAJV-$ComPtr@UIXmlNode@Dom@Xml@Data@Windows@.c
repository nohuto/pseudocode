/*
 * XREFs of ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PEAUHSTRING__@@@Z @ 0x18044B7A4
 * Callers:
 *     ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z @ 0x18044B518 (-_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1800A4200 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022A92C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::_XmlCreateTextNode(
        StoreFrontNotificationHelper *this,
        Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> parentNode,
        Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> xmlDocument,
        HSTRING__ *content)
{
  Windows::Data::Xml::Dom::IXmlDocument_vtbl *v4; // rbx
  int v8; // ebx
  Windows::Data::Xml::Dom::IXmlNode_vtbl *v9; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spTextNode; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> spText; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> spAppendedNode; // [rsp+60h] [rbp+30h] BYREF

  spText.ptr_ = 0LL;
  v4 = xmlDocument.ptr_->__vftable;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spText);
  v8 = (*((__int64 (__fastcall **)(Windows::Data::Xml::Dom::IXmlDocument_vtbl *, HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText> *))v4->QueryInterface
        + 11))(
         v4,
         content,
         &spText);
  if ( v8 < 0 )
    goto LABEL_5;
  spTextNode.ptr_ = 0LL;
  v8 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
         &spText,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> >)&spTextNode);
  if ( v8 >= 0 )
  {
    spAppendedNode.ptr_ = 0LL;
    v9 = parentNode.ptr_->__vftable;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppendedNode);
    v8 = (*((__int64 (__fastcall **)(Windows::Data::Xml::Dom::IXmlNode_vtbl *, Windows::Data::Xml::Dom::IXmlNode *, Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *))v9->QueryInterface
          + 22))(
           v9,
           spTextNode.ptr_,
           &spAppendedNode);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppendedNode);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTextNode);
  if ( v8 < 0 )
LABEL_5:
    StoreFrontHelperTelemetry::TraceLoggingInfo(
      (wil::details::static_lazy<StoreFrontHelperTelemetry> *)"_XmlCreateTextNode failed! with 0x%x",
      v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spText);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)parentNode.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)xmlDocument.ptr_);
  return (unsigned int)v8;
}

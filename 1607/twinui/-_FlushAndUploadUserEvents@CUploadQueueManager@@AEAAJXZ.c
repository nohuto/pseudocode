/*
 * XREFs of ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1803270F8 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1803272A0 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1803274B0 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArr.c)
 *     ?Run@?$CTaskWrapper@V_lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803276D0 (-Run@-$CTaskWrapper@V_lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x180327D04 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_zzq @ 0x180316ACC (Template_zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x18031F4F0 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803269EC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1803282DC (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18032846C (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180329F7C (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 */

__int64 __fastcall CUploadQueueManager::_FlushAndUploadUserEvents(CConnectedSearchTransport **this)
{
  DWORD v2; // edx
  INTERNET_COOKIE2 *v3; // rcx
  int CookieValue; // ebx
  __int64 v5; // rbx
  const wchar_t *StringRawBuffer; // rax
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  unsigned __int16 *v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]
  __int64 v12; // [rsp+50h] [rbp-10h]
  HSTRING string; // [rsp+80h] [rbp+20h] BYREF
  __int64 v14; // [rsp+88h] [rbp+28h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v15; // [rsp+90h] [rbp+30h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  CookieValue = CConnectedSearchTransport::GetCookieValue(v3, v2, (const WCHAR *)L"MUID", &v10);
  if ( CookieValue >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    CookieValue = XMLSerializer::GetOuterXML(v10, 0LL, &v15);
    if ( CookieValue >= 0 )
    {
      CookieValue = CUploadQueueManager::_FlushLayoutQueueToXml(
                      (CUploadQueueManager *)this,
                      v15,
                      (unsigned int *)&string);
      if ( CookieValue >= 0 )
      {
        CookieValue = CUploadQueueManager::_FlushDefaultXLSQueueToXml(
                        (CUploadQueueManager *)this,
                        v15,
                        (unsigned int *)&v14);
        if ( CookieValue >= 0 )
        {
          if ( (_DWORD)v14 + (_DWORD)string )
          {
            v14 = 0LL;
            CookieValue = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
                            &v15,
                            &v14);
            if ( CookieValue >= 0 )
            {
              string = 0LL;
              v5 = v14;
              WindowsDeleteString(0LL);
              string = 0LL;
              CookieValue = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &string);
              if ( CookieValue >= 0 )
              {
                StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                CookieValue = CConnectedSearchTransport::_HttpRequest(
                                this[22],
                                0,
                                L"POST",
                                0LL,
                                StringRawBuffer,
                                0,
                                0LL,
                                0LL);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  v7 = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
                  Template_zzq(v8, &ConnectedSearch_UploadPayload, v7, (const wchar_t *)&pszDefault, CookieValue);
                }
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)CookieValue;
}

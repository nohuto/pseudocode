/*
 * XREFs of ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180329F7C
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180327E50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x18032A170 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180329B64 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180329C04 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z @ 0x18032A690 (-_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z.c)
 */

__int64 __fastcall XMLSerializer::GetOuterXML(const WCHAR *a1, int a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  wchar_t **v7; // rdx
  HSTRING_HEADER *v8; // rax
  __int64 v9; // rbx
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rbx
  HSTRING_HEADER *v12; // rax
  const WCHAR *v13; // rbx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, _QWORD *); // [rsp+20h] [rbp-50h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-48h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v17; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Data::Xml::Dom::IXmlText *v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]

  *a3 = 0LL;
  v15 = 0LL;
  v21 = 0LL;
  v16 = a1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Xml.Dom.XmlDocument",
    0x21u,
    0x20u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         v21,
         (__int64 *)&v15);
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &v15,
           &v19);
    if ( v5 >= 0 )
    {
      v6 = v19;
      v7 = off_180628510;
      if ( a2 != 1 )
        v7 = off_180628518;
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v7);
      v5 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v6 + 48LL))(v6, v8[1].Reserved.Reserved1);
      if ( v5 >= 0 )
      {
        v18 = 0LL;
        v9 = (__int64)v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v16);
        v5 = (*(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Data::Xml::Dom::IXmlText **))(*(_QWORD *)v9 + 88LL))(
               v9,
               v10[1].Reserved.Reserved1,
               &v18);
        if ( v5 >= 0 )
        {
          v16 = 0LL;
          v11 = (__int64)v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_180628508);
          v5 = (*(__int64 (__fastcall **)(__int64, PVOID, const WCHAR **))(*(_QWORD *)v11 + 128LL))(
                 v11,
                 v12[1].Reserved.Reserved1,
                 &v16);
          if ( v5 >= 0 )
          {
            v17 = 0LL;
            v13 = v16;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            v5 = (*(__int64 (__fastcall **)(const WCHAR *, _QWORD, struct Windows::Data::Xml::Dom::IXmlNode **))(*(_QWORD *)v13 + 56LL))(
                   v13,
                   0LL,
                   &v17);
            if ( v5 >= 0 )
            {
              v5 = _SetTextOnNode(v17, v18);
              if ( v5 >= 0 )
                v5 = (**v15)(v15, &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, a3);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v5;
}

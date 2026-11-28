/*
 * XREFs of ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x18032A46C
 * Callers:
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x180329C8C (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x18032A170 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180329C48 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x18032A5C8 (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 *     ?_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z @ 0x18032A690 (-_SetTextOnNode@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEAUIXmlText@2345@@Z.c)
 */

__int64 __fastcall _CreateAndAddElementWithText(
        struct Windows::Data::Xml::Dom::IXmlText *a1,
        const WCHAR *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3,
        __int64 a4,
        int a5)
{
  HSTRING_HEADER *v8; // rax
  int v9; // ebx
  HSTRING_HEADER *v10; // rax
  struct Windows::Data::Xml::Dom::IXmlText *v12; // [rsp+20h] [rbp-50h] BYREF
  struct Windows::Data::Xml::Dom::IXmlNode *v13; // [rsp+28h] [rbp-48h] BYREF
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v15; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v16; // [rsp+40h] [rbp-30h] BYREF

  v14 = 0LL;
  v12 = a1;
  v15 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)&v12);
  v9 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, __int64 *))(*(_QWORD *)a3 + 72LL))(
         a3,
         v8[1].Reserved.Reserved1,
         &v14);
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
           &v14,
           (__int64 *)&v13);
    if ( v9 >= 0 )
    {
      if ( a5 == 1 )
      {
        v9 = _RecursiveAddCData(a3, v13, (const unsigned __int16 *)a2);
      }
      else
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v15);
        v9 = (*(__int64 (__fastcall **)(struct Windows::Data::Xml::Dom::IXmlDocument *, PVOID, struct Windows::Data::Xml::Dom::IXmlText **))(*(_QWORD *)a3 + 88LL))(
               a3,
               v10[1].Reserved.Reserved1,
               &v12);
        if ( v9 >= 0 )
          v9 = _SetTextOnNode(v13, v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      }
      if ( v9 >= 0 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        v9 = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlNode *, struct Windows::Data::Xml::Dom::IXmlText **))(*(_QWORD *)a4 + 176LL))(
               a4,
               v13,
               &v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v9;
}

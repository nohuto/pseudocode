/*
 * XREFs of ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x18032A5C8
 * Callers:
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x18032A46C (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x18032A5C8 (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x18032A37C (-_CreateAndAddCDataToNode@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 *     ?_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z @ 0x18032A5C8 (-_RecursiveAddCData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@PEBG@Z.c)
 */

__int64 __fastcall _RecursiveAddCData(
        struct Windows::Data::Xml::Dom::IXmlDocument *a1,
        struct Windows::Data::Xml::Dom::IXmlNode *a2,
        const unsigned __int16 *a3)
{
  wchar_t *v6; // rbp
  __int64 v7; // r9
  int v8; // ebx
  unsigned __int16 *v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = wcsstr(a3, L"]]>");
  if ( v6 )
  {
    memset(v10, 0, 24);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v10,
           (__int64)a3,
           ((char *)v6 - (char *)a3 + 4) >> 1,
           v7);
    if ( v8 >= 0 )
    {
      v8 = _CreateAndAddCDataToNode(a1, a2, (const WCHAR *)v10[0]);
      if ( v8 >= 0 )
        v8 = _RecursiveAddCData(a1, a2, v6 + 2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  }
  else
  {
    return (unsigned int)_CreateAndAddCDataToNode(a1, a2, (const WCHAR *)a3);
  }
  return (unsigned int)v8;
}

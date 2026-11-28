/*
 * XREFs of ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x180219368
 * Callers:
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x18021A320 (-_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     _lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator() @ 0x180222A34 (_lambda_3318e9c7ffc5df0108f16da6d203bd6d_--operator().c)
 *     _lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator() @ 0x180222CE8 (_lambda_5830ad5a92bbb85241a65ffe53ef9bde_--operator().c)
 *     _lambda_a4b318546a9f558888df5e18575e71e9_::operator() @ 0x180222FD8 (_lambda_a4b318546a9f558888df5e18575e71e9_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall MarkLeftToRightEmbedding(HSTRING hstrRawString, HSTRING__ **phstrMarkedString)
{
  PCWSTR StringRawBuffer; // rax
  int String; // ebx
  unsigned __int64 cchStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszMarkedString; // [rsp+20h] [rbp-28h] BYREF

  *phstrMarkedString = 0LL;
  memset(&spszMarkedString, 0, sizeof(spszMarkedString));
  StringRawBuffer = WindowsGetStringRawBuffer(hstrRawString, 0LL);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &spszMarkedString,
             &word_18058E640,
             StringRawBuffer);
  if ( String >= 0 )
  {
    cchStringData = spszMarkedString._cchStringData;
    if ( spszMarkedString._cchStringData == -1LL )
    {
      if ( spszMarkedString._pszStringData )
      {
        do
          ++cchStringData;
        while ( spszMarkedString._pszStringData[cchStringData] );
      }
      else
      {
        cchStringData = 0LL;
      }
      spszMarkedString._cchStringData = cchStringData;
    }
    String = WindowsCreateString(spszMarkedString._pszStringData, cchStringData, phstrMarkedString);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMarkedString);
  return (unsigned int)String;
}

/*
 * XREFs of ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x180332E74
 * Callers:
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x180333EB0 (-_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     _lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator() @ 0x18033C960 (_lambda_3318e9c7ffc5df0108f16da6d203bd6d_--operator().c)
 *     _lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator() @ 0x18033CC24 (_lambda_5830ad5a92bbb85241a65ffe53ef9bde_--operator().c)
 *     _lambda_a4b318546a9f558888df5e18575e71e9_::operator() @ 0x18033CFC8 (_lambda_a4b318546a9f558888df5e18575e71e9_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall MarkLeftToRightEmbedding(HSTRING a1, HSTRING *a2)
{
  PCWSTR StringRawBuffer; // rax
  int String; // ebx
  PCNZWCH sourceString; // [rsp+20h] [rbp-28h] BYREF
  __int64 length; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  sourceString = 0LL;
  length = 0LL;
  v8 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (unsigned __int16 **)&sourceString,
             word_1806B2870,
             StringRawBuffer);
  if ( String >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    String = WindowsCreateString(sourceString, length, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)String;
}

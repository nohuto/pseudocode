/*
 * XREFs of ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x180342120
 * Callers:
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1803364B8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x180285B28 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x180341E80 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x1803429A8 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180342A38 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
        HSTRING this,
        HSTRING *a2,
        HSTRING *a3)
{
  int v5; // ebx
  HSTRING_HEADER *v6; // rax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v9; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v8);
  if ( v5 >= 0 )
  {
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, (const WCHAR **)off_1806287A0);
    v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v8,
           (HSTRING)v6[1].Reserved.Reserved1,
           this);
    if ( v5 >= 0 )
      v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
             (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v8,
             a2);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v8);
  return (unsigned int)v5;
}

/*
 * XREFs of ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@0PEAPEAU5@@Z @ 0x180342758
 * Callers:
 *     ?SerializeCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180341F20 (-SerializeCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActiv.c)
 *     ?SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180342580 (-SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactAc.c)
 *     ?SerializePostActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180342670 (-SerializePostActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActiv.c)
 *     ?SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180342830 (-SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x180285B28 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x180341E80 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x1803429A8 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180342A38 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeServiceActivationContext(
        HSTRING this,
        HSTRING a2,
        HSTRING *a3,
        HSTRING *a4)
{
  int v7; // ebx
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER v12; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v11);
  if ( v7 >= 0 )
  {
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, (const WCHAR **)off_1806287B0);
    v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v11,
           (HSTRING)v8[1].Reserved.Reserved1,
           this);
    if ( v7 >= 0 )
    {
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, (const WCHAR **)off_1806287A8);
      v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
             (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v11,
             (HSTRING)v9[1].Reserved.Reserved1,
             a2);
      if ( v7 >= 0 )
        v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v11,
               a3);
    }
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v11);
  return (unsigned int)v7;
}

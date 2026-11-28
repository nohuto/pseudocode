/*
 * XREFs of ?GetIids@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802F94E0
 * Callers:
 *     ?GetIids@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180131C80 (-GetIids@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Window.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_ca03fa3b_cce6_4de2_b09b_9628bd33bbbe;
    *iidCount = 2;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

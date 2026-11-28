/*
 * XREFs of ?add_Dismissed@CDevicePickerExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803639E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1800B3428 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Int.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::add_Dismissed(__int64 a1, struct IUnknown *a2, struct IUnknown **a3)
{
  __int64 result; // rax

  result = 2147500035LL;
  if ( a3 )
  {
    *a3 = 0LL;
    result = 2147942487LL;
    if ( a2 )
      return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2>>::AddInternal(
               (_QWORD *)(a1 + 344),
               a2,
               a2->__vftable[1].QueryInterface,
               a3);
  }
  return result;
}

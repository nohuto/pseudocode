/*
 * XREFs of ?add_VectorChanged@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@345@PEAUEventRegistrationToken@@@Z @ 0x1801545C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Add@?$GitEventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x180056C98 (-Add@-$GitEventSource@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Win.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::add_VectorChanged(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  result = Windows::Internal::GitEventSource<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             a1 + 136,
             a2,
             a3);
  if ( (int)result >= 0 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 160));
  return result;
}

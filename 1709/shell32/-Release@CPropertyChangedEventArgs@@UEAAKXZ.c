/*
 * XREFs of ?Release@CPropertyChangedEventArgs@@UEAAKXZ @ 0x180366510
 * Callers:
 *     ?Release@CPropertyChangedEventArgs@@W7EAAKXZ @ 0x18011A890 (-Release@CPropertyChangedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPropertyChangedEventArgs::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::Release(this);
}

/*
 * XREFs of ??_ECPropertyChangedEventArgs@@UEAAPEAXI@Z @ 0x1803F2FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UIVectorChangedEventArgs@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18054AD54 (--1-$RuntimeClass@U-$InterfaceList@UIVectorChangedEventArgs@Collections@Foundation@Windows@@VNil.c)
 */

HSTRING *__fastcall CPropertyChangedEventArgs::`vector deleting destructor'(HSTRING *this, char a2)
{
  WindowsDeleteString(this[4]);
  this[4] = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorChangedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorChangedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

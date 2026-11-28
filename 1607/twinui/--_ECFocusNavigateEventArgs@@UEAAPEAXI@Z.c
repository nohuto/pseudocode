/*
 * XREFs of ??_ECFocusNavigateEventArgs@@UEAAPEAXI@Z @ 0x180037240
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037300 (-Release@-$RuntimeClass@U-$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windo.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFocusNavigateEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D700 (-Release@-$RuntimeClass@U-$InterfaceList@UIFocusNavigateEventArgs@Experience@Shell@Internal@Wind.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DF790 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 */

CFocusNavigateEventArgs *__fastcall CFocusNavigateEventArgs::`vector deleting destructor'(
        CFocusNavigateEventArgs *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 3);
  if ( v4 < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(2 * v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

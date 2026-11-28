/*
 * XREFs of ??_GObservableObjectArrayEventRegistration@?A0xf66ff79d@@UEAAPEAXI@Z @ 0x18014A340
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014A030 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@VNil@Details@WR.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservableObjectArrayChanged@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014A430 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservableObjectArrayChanged@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     ??1?$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@@EventRegistrationHelpers@@UEAA@XZ @ 0x18014A378 (--1-$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@@EventRe.c)
 */

void *__fastcall `anonymous namespace'::ObservableObjectArrayEventRegistration::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>::~EventRegistration<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd>();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

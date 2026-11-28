/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VObservableObjectArray@@UIApplicationViewChangeListener@@UISwitchItemCollection@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804289D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ObservableObjectArray@@QEAA@XZ @ 0x1800E6054 (--1ObservableObjectArray@@QEAA@XZ.c)
 */

ObservableObjectArray *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ObservableObjectArray,IApplicationViewChangeListener,ISwitchItemCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        ObservableObjectArray *a1,
        char a2)
{
  *((_DWORD *)a1 + 39) = -1073741823;
  ObservableObjectArray::~ObservableObjectArray(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

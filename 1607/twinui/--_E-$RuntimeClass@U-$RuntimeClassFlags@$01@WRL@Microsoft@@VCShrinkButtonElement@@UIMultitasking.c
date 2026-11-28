/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCShrinkButtonElement@@UIMultitaskingViewDragSource@@UISwitchItemThumbnailElement@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18042D200
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShrinkButtonElement@@QEAA@XZ @ 0x1800AEBF0 (--1CShrinkButtonElement@@QEAA@XZ.c)
 */

CShrinkButtonElement *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        CShrinkButtonElement *a1,
        char a2)
{
  *((_DWORD *)a1 + 67) = -1073741823;
  CShrinkButtonElement::~CShrinkButtonElement(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

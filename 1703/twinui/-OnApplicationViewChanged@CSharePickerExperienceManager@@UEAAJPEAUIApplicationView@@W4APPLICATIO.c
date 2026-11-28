/*
 * XREFs of ?OnApplicationViewChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18026CF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18026E234 (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnApplicationViewChanged(
        CSharePickerExperienceManager *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *view,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *__formal)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( change != AVC_REMOVED )
    return 0LL;
  if ( !(unsigned int)SHIsSameObject_4(
                        (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->SingleViewShellExperienceEventHandler::__vftable,
                        view) )
    return 0LL;
  v5 = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)((char *)this - 24));
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x11Fu,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v5);
  return v6;
}

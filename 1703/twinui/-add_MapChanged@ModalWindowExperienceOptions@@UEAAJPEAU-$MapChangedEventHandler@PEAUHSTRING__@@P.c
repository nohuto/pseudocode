/*
 * XREFs of ?add_MapChanged@ModalWindowExperienceOptions@@UEAAJPEAU?$MapChangedEventHandler@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18030E300
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::add_MapChanged(
        ModalWindowExperienceOptions *this,
        Windows::Foundation::Collections::MapChangedEventHandler<HSTRING__ *,IInspectable *> *handler,
        EventRegistrationToken *token)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, Windows::Foundation::Collections::MapChangedEventHandler<HSTRING__ *,IInspectable *> *, EventRegistrationToken *))(**(_QWORD **)&this->gap48 + 48LL))(
         *(_QWORD *)&this->gap48,
         handler,
         token);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x103u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      v3);
  return v4;
}

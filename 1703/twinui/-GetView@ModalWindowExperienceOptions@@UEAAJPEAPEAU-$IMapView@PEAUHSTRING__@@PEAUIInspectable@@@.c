/*
 * XREFs of ?GetView@ModalWindowExperienceOptions@@UEAAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18030DFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::GetView(
        ModalWindowExperienceOptions *this,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> **view)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> **))(**(_QWORD **)&this->gap48 + 72LL))(
         *(_QWORD *)&this->gap48,
         view);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x11Du,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      v2);
  return v3;
}

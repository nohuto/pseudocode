/*
 * XREFs of ?Lookup@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18030E070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::Lookup(
        ModalWindowExperienceOptions *this,
        HSTRING__ *key,
        IInspectable **value)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, HSTRING__ *, IInspectable **))(**(_QWORD **)&this->gap48 + 48LL))(
         *(_QWORD *)&this->gap48,
         key,
         value);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x10Eu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      v3);
  return v4;
}

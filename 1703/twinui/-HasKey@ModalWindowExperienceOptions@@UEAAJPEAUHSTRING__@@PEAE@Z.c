/*
 * XREFs of ?HasKey@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18030DFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::HasKey(
        ModalWindowExperienceOptions *this,
        HSTRING__ *key,
        unsigned __int8 *found)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, HSTRING__ *, unsigned __int8 *))(**(_QWORD **)&this->gap48 + 64LL))(
         *(_QWORD *)&this->gap48,
         key,
         found);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x118u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      v3);
  return v4;
}

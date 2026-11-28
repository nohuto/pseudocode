/*
 * XREFs of ?Insert@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAE@Z @ 0x18030E030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::Insert(
        ModalWindowExperienceOptions *this,
        HSTRING__ *key,
        IInspectable *value,
        unsigned __int8 *replaced)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING__ *, IInspectable *, unsigned __int8 *))(**(_QWORD **)&this->gap48
                                                                                         + 80LL))(
         *(_QWORD *)&this->gap48,
         key,
         value,
         replaced);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x122u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      v4);
  return v5;
}

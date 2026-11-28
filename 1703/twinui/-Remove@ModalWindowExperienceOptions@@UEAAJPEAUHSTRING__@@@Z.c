/*
 * XREFs of ?Remove@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x18030E1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::Remove(ModalWindowExperienceOptions *this, HSTRING__ *key)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, HSTRING__ *))(**(_QWORD **)&this->gap48 + 88LL))(*(_QWORD *)&this->gap48, key);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x127u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      v2);
  return v3;
}

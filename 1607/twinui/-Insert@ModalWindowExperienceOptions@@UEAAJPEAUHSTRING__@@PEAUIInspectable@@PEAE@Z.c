/*
 * XREFs of ?Insert@ModalWindowExperienceOptions@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@PEAE@Z @ 0x180418A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ModalWindowExperienceOptions::Insert(
        ModalWindowExperienceOptions *this,
        HSTRING a2,
        struct IInspectable *a3,
        unsigned __int8 *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, struct IInspectable *, unsigned __int8 *))(**((_QWORD **)this + 9)
                                                                                            + 80LL))(
         *((_QWORD *)this + 9),
         a2,
         a3,
         a4);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}

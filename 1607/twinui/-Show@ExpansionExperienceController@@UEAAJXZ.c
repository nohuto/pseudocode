/*
 * XREFs of ?Show@ExpansionExperienceController@@UEAAJXZ @ 0x18035B2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpansionExperienceController::Show(ExpansionExperienceController *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 14);
  if ( !v1 )
  {
    v2 = -2147418113;
    v3 = 37LL;
    v4 = 2147549183LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      (const char *)v4);
    return v2;
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = (unsigned int)v5;
    v3 = 38LL;
    goto LABEL_5;
  }
  return v2;
}

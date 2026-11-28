/*
 * XREFs of ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x180392FF0
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180399E7C (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchCheckBox>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    ClassInfoPtr = DirectUI::TouchCheckBox::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, ClassInfoPtr) )
      return a1;
  }
  return v1;
}

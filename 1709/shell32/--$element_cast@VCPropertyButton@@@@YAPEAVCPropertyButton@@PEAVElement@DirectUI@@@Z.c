/*
 * XREFs of ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x1803A3824
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180008130 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803A3A04 (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<CPropertyButton>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           CPropertyButton::Class) )
    {
      return a1;
    }
  }
  return v1;
}

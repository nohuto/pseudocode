/*
 * XREFs of ??$ElementWalkChildren@V_lambda_f91cd82c916d8e008da8614320e050c5_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_f91cd82c916d8e008da8614320e050c5_@@@Z @ 0x18046E2AC
 * Callers:
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18046F450 (-OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall ElementWalkChildren<_lambda_f91cd82c916d8e008da8614320e050c5_>(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 Children; // rdi
  __int64 v3; // rax
  DirectUI::Value *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
  {
    while ( v1 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v3 = *(_QWORD *)(Children + 8);
      else
        v3 = Children + 8;
      DirectUI::Element::SetClass(*(DirectUI::Element **)(v3 + 8LL * v1++), &pvParam);
    }
  }
  CValuePtr::Release(&v4);
}

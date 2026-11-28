/*
 * XREFs of ??$ElementWalkChildren@V_lambda_31eaae7ede599d1780eee3cf9d208017_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_31eaae7ede599d1780eee3cf9d208017_@@@Z @ 0x180187DE4
 * Callers:
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180187A80 (-OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall ElementWalkChildren<_lambda_31eaae7ede599d1780eee3cf9d208017_>(__int64 a1)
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
      DirectUI::Element::SetClass(*(DirectUI::Element **)(v3 + 8LL * v1++), L"buttonfocus");
    }
  }
  CValuePtr::Release(&v4);
}

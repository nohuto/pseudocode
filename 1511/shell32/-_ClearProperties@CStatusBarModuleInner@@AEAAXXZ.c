/*
 * XREFs of ?_ClearProperties@CStatusBarModuleInner@@AEAAXXZ @ 0x18003C22C
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18003C084 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::_ClearProperties(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rax
  unsigned int v6; // esi
  DirectUI::Element *v7; // rbp
  __int64 Children; // rdi
  int v9; // ecx
  __int64 v10; // rcx
  DirectUI::Element *v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID(L"PropertyFieldList");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = StrToID(L"Overflowbutton");
  v5 = DirectUI::Element::FindDescendent(Descendent, v4);
  v6 = 0;
  *((_QWORD *)this + 39) = 0LL;
  v7 = v5;
  v12 = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, &v12);
  v9 = *(_DWORD *)Children;
  if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v9 & 0x10000000) != 0 )
        v10 = *(_QWORD *)(Children + 8);
      else
        v10 = Children + 8;
      v11 = *(DirectUI::Element **)(v10 + 8LL * v6);
      if ( v11 != v7 )
        DirectUI::Element::Destroy(v11, 1);
      v9 = *(_DWORD *)Children;
      ++v6;
    }
    while ( v6 < (*(_DWORD *)Children & 0xFFFFFFFu) );
  }
  CValuePtr::Release((CValuePtr *)&v12);
}

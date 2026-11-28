/*
 * XREFs of ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1804C48D0
 * Callers:
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1804C4864 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1804C4864 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

DirectUI::Element *__fastcall _WalkChildElements(DirectUI::Element *pe, DirectUI::IClassInfo *Class)
{
  DirectUI::Element *v2; // rdi
  __int64 Children; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  DirectUI::Element *DescendentElement; // rax
  CValuePtr spvList; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( pe )
  {
    spvList._pv = 0LL;
    Children = DirectUI::Element::GetChildren(pe, &spvList);
    if ( Children )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          break;
        v6 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
        DescendentElement = _FindDescendentElement(*(DirectUI::Element **)(v6 + 8 * v5), Class);
        v5 = (unsigned int)(v5 + 1);
        v2 = DescendentElement;
      }
      while ( !DescendentElement );
    }
    CValuePtr::Release(&spvList);
  }
  return v2;
}

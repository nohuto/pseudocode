/*
 * XREFs of ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805744F0
 * Callers:
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18057445C (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18057445C (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

struct DirectUI::Element *__fastcall _WalkChildElements(struct DirectUI::Element *a1, struct DirectUI::IClassInfo *a2)
{
  struct DirectUI::Element *v2; // rdi
  __int64 Children; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  struct DirectUI::Element *DescendentElement; // rax
  DirectUI::Value *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v9 = 0LL;
    Children = DirectUI::Element::GetChildren(a1, &v9);
    if ( Children )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
          break;
        v6 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
        DescendentElement = _FindDescendentElement(*(struct DirectUI::Element **)(v6 + 8 * v5), a2);
        v5 = (unsigned int)(v5 + 1);
        v2 = DescendentElement;
      }
      while ( !DescendentElement );
    }
    CValuePtr::Release(&v9);
  }
  return v2;
}

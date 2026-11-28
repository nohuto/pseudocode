/*
 * XREFs of ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z @ 0x180471B98
 * Callers:
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803DD900 (-OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801BB4F4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall DUI_GetElementIndex(DirectUI::Element *pe, unsigned int *puIndex)
{
  int v4; // ebx
  struct DirectUI::Element *Parent; // rax
  __int64 Children; // rax
  int v7; // r10d
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rcx
  DirectUI::Element *v11; // r11
  int v12; // ecx
  CValuePtr spvChildren; // [rsp+38h] [rbp+10h] BYREF

  *puIndex = -1;
  v4 = -2147467259;
  Parent = DirectUI::Element::GetParent(pe);
  if ( Parent )
  {
    spvChildren._pv = 0LL;
    Children = DirectUI::Element::GetChildren(Parent, &spvChildren);
    if ( Children )
    {
      v7 = *(_DWORD *)Children;
      v8 = 0LL;
      v9 = *(_DWORD *)Children & 0xFFFFFFF;
      if ( v9 )
      {
        do
        {
          if ( v4 >= 0 )
            break;
          if ( (v7 & 0x10000000) != 0 )
            v10 = *(_QWORD *)(Children + 8);
          else
            v10 = Children + 8;
          v11 = *(DirectUI::Element **)(v10 + 8 * v8);
          if ( pe == v11 )
            *puIndex = v8;
          v12 = 0;
          v8 = (unsigned int)(v8 + 1);
          if ( pe != v11 )
            v12 = v4;
          v4 = v12;
        }
        while ( (unsigned int)v8 < v9 );
      }
    }
    CValuePtr::Release(&spvChildren);
  }
  return (unsigned int)v4;
}

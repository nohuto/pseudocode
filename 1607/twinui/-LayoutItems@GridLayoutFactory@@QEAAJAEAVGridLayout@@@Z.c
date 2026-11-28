/*
 * XREFs of ?LayoutItems@GridLayoutFactory@@QEAAJAEAVGridLayout@@@Z @ 0x1800B156C
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x1801431B0 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z @ 0x1800B0EC0 (-_AssignItemsToRows@GridLayoutFactory@@AEAAJAEAVGridLayout@@AEBUCSize@Geometry@@@Z.c)
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ @ 0x1800B0F74 (-_CalculateRowSize@GridLayoutFactory@@AEAA-AUCSize@Geometry@@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x180141C28 (-Reset@GridLayout@@QEAAXXZ.c)
 */

__int64 __fastcall GridLayoutFactory::LayoutItems(GridLayoutFactory *this, struct GridLayout *a2)
{
  unsigned __int64 *v4; // rax
  int v5; // edi
  int v6; // ebx
  const struct Geometry::CSize *v7; // rbp
  int v8; // esi
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = GridLayoutFactory::_CalculateRowSize(this, &v14);
  v5 = *((_DWORD *)this + 13);
  v6 = *((_DWORD *)this + 12);
  v7 = (const struct Geometry::CSize *)v4;
  v8 = *((_DWORD *)v4 + 1);
  GridLayout::Reset(a2);
  *(_DWORD *)a2 = v6;
  *((_DWORD *)a2 + 1) = v5;
  *((_DWORD *)a2 + 2) = v8;
  v9 = GridLayoutFactory::_AssignItemsToRows(this, a2, v7);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)(unsigned int)v9,
      v12);
  return v10;
}

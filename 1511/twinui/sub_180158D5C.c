/*
 * XREFs of sub_180158D5C @ 0x180158D5C
 * Callers:
 *     sub_18032DBF8 @ 0x18032DBF8 (sub_18032DBF8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180158D5C(__int64 a1, __int64 a2, DirectUI::Element *a3)
{
  struct HGADGET__ *DisplayNode; // rdi
  int v6; // r9d
  int **v7; // rax
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rcx

  DisplayNode = DirectUI::Element::GetDisplayNode(a3);
  if ( (GetGadgetStyle(DisplayNode) & 0x80000) != 0 )
  {
    v6 = 0;
    if ( *(DirectUI::Element **)(*(_QWORD *)a1 + 560LL) == a3 )
      v6 = 3;
    v7 = *(int ***)(a1 + 16);
    v8 = **v7 + 1;
    **v7 = v8;
    v9 = **(_QWORD **)(a1 + 8);
    v10 = (__int64)v8 << 7;
    *(_DWORD *)(v10 + v9 + 16) = 0;
    *(_QWORD *)(v10 + v9) = DisplayNode;
    *(_DWORD *)(v10 + v9 + 20) = 10;
    *(_DWORD *)(v10 + v9 + 36) = v6;
  }
  return 1;
}

/*
 * XREFs of sub_1805A5850 @ 0x1805A5850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A5B28 @ 0x1805A5B28 (sub_1805A5B28.c)
 */

__int64 __fastcall sub_1805A5850(__int64 a1, __int64 a2)
{
  int v3; // edi
  DirectUI::Element *v4; // rcx
  DirectUI::Element *TopLevel; // rax
  int v6; // r8d
  int v7; // r9d
  char v9; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  *(_BYTE *)(a1 + 33) = 0;
  if ( *(_BYTE *)(a1 + 34) )
  {
    *(_BYTE *)(a1 + 34) = 0;
    v4 = *(DirectUI::Element **)(a1 + 40);
    v10 = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DirectUI::Element::MapElementPoint(
      TopLevel,
      *(struct DirectUI::Element **)a2,
      (const struct tagPOINT *)(a2 + 32),
      &v10);
    sub_1805A5B28(v3, 15, v6, v7, (__int64)&v9);
  }
  return 0LL;
}

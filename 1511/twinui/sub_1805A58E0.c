/*
 * XREFs of sub_1805A58E0 @ 0x1805A58E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052FDA0 @ 0x18052FDA0 (sub_18052FDA0.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 *     sub_1805486FC @ 0x1805486FC (sub_1805486FC.c)
 *     sub_1805A5B28 @ 0x1805A5B28 (sub_1805A5B28.c)
 */

__int64 __fastcall sub_1805A58E0(__int64 a1, __int64 a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *TopLevel; // rax
  int v6; // r8d
  int v7; // r9d
  HWND hWndFrom; // [rsp+50h] [rbp+8h] BYREF
  struct tagPOINT v10; // [rsp+58h] [rbp+10h] BYREF
  tagPOINT Points; // [rsp+60h] [rbp+18h] BYREF

  *(_BYTE *)(a1 + 33) = 1;
  sub_1805486FC(*(DirectUI::Element **)a2, (_DWORD *)(a2 + 32), a1 + 80);
  if ( (int)sub_180548564(*(_QWORD *)a2, (__int64 *)&hWndFrom) >= 0 )
  {
    v4 = *(DirectUI::Element **)(a1 + 40);
    v10.x = 0;
    v10.y = 0;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DirectUI::Element::MapElementPoint(
      TopLevel,
      *(struct DirectUI::Element **)a2,
      (const struct tagPOINT *)(a2 + 32),
      &v10);
    sub_18052FDA0(&Points, hWndFrom, (LONG *)&v10);
    sub_1805A5B28(a1, 17, v6, v7, (__int64)&hWndFrom);
    if ( *(_BYTE *)(a1 + 35) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, a2);
      *(_BYTE *)(a1 + 35) = 0;
    }
  }
  return 0LL;
}

/*
 * XREFs of sub_1805A4CE4 @ 0x1805A4CE4
 * Callers:
 *     sub_1805A4C00 @ 0x1805A4C00 (sub_1805A4C00.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_13 @ 0x1805A4CC0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_13.c)
 *     GsDriverEntry_1 @ 0x1805A4F10 (GsDriverEntry_1.c)
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1805A370C @ 0x1805A370C (sub_1805A370C.c)
 *     sub_1805A534C @ 0x1805A534C (sub_1805A534C.c)
 *     sub_1805A9814 @ 0x1805A9814 (sub_1805A9814.c)
 */

void __fastcall sub_1805A4CE4(__int64 a1)
{
  int v2; // r8d
  int v3; // r9d
  __int64 v4; // rdx
  char v5; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 305) )
  {
    sub_1801EBE40((_QWORD *)(a1 + 320));
    if ( *(_BYTE *)(a1 + 307) )
    {
      v5 = 0;
      sub_1805A9814(a1, 15, v2, v3, (__int64)&v5);
      if ( v5 )
      {
        LOBYTE(v4) = 1;
LABEL_7:
        sub_1805A534C(a1, v4);
      }
    }
    else if ( *(_BYTE *)(a1 + 306) )
    {
      LOBYTE(v4) = !DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 168));
      goto LABEL_7;
    }
    DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 168), 1);
    sub_1805A370C(a1, 0LL, 0);
  }
}

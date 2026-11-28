/*
 * XREFs of sub_1805A2C54 @ 0x1805A2C54
 * Callers:
 *     sub_1805A2980 @ 0x1805A2980 (sub_1805A2980.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_12 @ 0x1805A2C30 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_12.c)
 *     sub_1805A31B0 @ 0x1805A31B0 (sub_1805A31B0.c)
 * Callees:
 *     sub_1805A3014 @ 0x1805A3014 (sub_1805A3014.c)
 *     sub_1805A39BC @ 0x1805A39BC (sub_1805A39BC.c)
 *     sub_1805A9814 @ 0x1805A9814 (sub_1805A9814.c)
 */

__int64 __fastcall sub_1805A2C54(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rdx
  __int64 result; // rax
  char v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 280) )
  {
    DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 168), 1);
    result = sub_1805A3014(a1, v5, 0LL);
  }
  if ( *(_BYTE *)(a1 + 281) && !*(_DWORD *)(a1 + 252) )
    result = sub_1805A39BC(a1, 0LL);
  if ( *(_BYTE *)(a1 + 282) )
  {
    v7 = 0;
    return sub_1805A9814(a1, 15, a3, a4, (__int64)&v7);
  }
  return result;
}

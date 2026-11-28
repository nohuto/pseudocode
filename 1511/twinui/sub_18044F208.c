/*
 * XREFs of sub_18044F208 @ 0x18044F208
 * Callers:
 *     sub_18044F887 @ 0x18044F887 (sub_18044F887.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18044F208(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    DirectUI::Element::EndDefer(**(DirectUI::Element ***)a1, **(_DWORD **)(a1 + 8));
  }
}

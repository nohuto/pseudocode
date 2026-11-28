/*
 * XREFs of sub_18044F240 @ 0x18044F240
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_18044F240(__int64 *a1, char a2)
{
  sub_180008184(a1 + 31);
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

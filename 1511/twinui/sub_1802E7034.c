/*
 * XREFs of sub_1802E7034 @ 0x1802E7034
 * Callers:
 *     sub_1802E70C4 @ 0x1802E70C4 (sub_1802E70C4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

__int64 __fastcall sub_1802E7034(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = off_1806713B8;
  *(_QWORD *)(a1 + 8) = off_180671378;
  v2 = *(DirectUI::Element **)(a1 + 72);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
  *(_QWORD *)(a1 + 80) = off_180612C68;
  sub_1801489A4(a1 + 80);
  *(_QWORD *)(a1 + 64) = off_180612C68;
  sub_1801489A4(a1 + 64);
  sub_180008184((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 32));
  result = sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  return result;
}

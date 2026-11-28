/*
 * XREFs of sub_1803D6328 @ 0x1803D6328
 * Callers:
 *     sub_1803D58DC @ 0x1803D58DC (sub_1803D58DC.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 */

__int64 __fastcall sub_1803D6328(_QWORD *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rcx

  v2 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v2) )
  {
    sub_1800CB590();
    sub_1803DAA18(v3, L"Clearing launch scope");
  }
  return sub_1803DB8F8(a1[1], *(_QWORD *)(*(_QWORD *)*a1 + 32LL));
}

/*
 * XREFs of sub_1803AA730 @ 0x1803AA730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1803AAA40 @ 0x1803AAA40 (sub_1803AAA40.c)
 *     sub_1803AAB18 @ 0x1803AAB18 (sub_1803AAB18.c)
 */

void __fastcall sub_1803AA730(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, _BYTE *a6)
{
  BOOL v7; // ebx
  char v8; // al

  *a6 = 0;
  if ( *(_BYTE *)(a1 + 68) && a2 == 10 )
  {
    v7 = !DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 16));
    v8 = sub_1800C8AB4();
    sub_1803AAA40(a1 - 16, v7 | (unsigned int)(v8 == 0 ? 2 : 0), 0LL);
    if ( (unsigned __int8)sub_1800C8AB4() )
      sub_1803AAB18(a1 - 16, 0LL);
    *a6 = 1;
  }
}

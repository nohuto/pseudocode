/*
 * XREFs of sub_180341A88 @ 0x180341A88
 * Callers:
 *     sub_180341934 @ 0x180341934 (sub_180341934.c)
 * Callees:
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_180330E24 @ 0x180330E24 (sub_180330E24.c)
 *     sub_180343CB4 @ 0x180343CB4 (sub_180343CB4.c)
 */

__int64 __fastcall sub_180341A88(__int64 a1, DirectUI::Element **a2)
{
  DirectUI::Element *v2; // rbx
  DirectUI::Element *v3; // rax

  v2 = *a2;
  if ( (unsigned __int8)sub_180343CB4(
                          ***(_QWORD ***)a1,
                          *((_QWORD *)*a2 + 30),
                          *(_DWORD *)(***(_QWORD ***)a1 + 256LL),
                          (unsigned int)***(_QWORD ***)a1 + 496,
                          0) )
  {
    v3 = (DirectUI::Element *)sub_18032F3F8(v2);
    DirectUI::Element::SetVisible(v3, 0);
    sub_180330E24((__int64)v2, (__int64)&pszDefault);
  }
  return 1LL;
}

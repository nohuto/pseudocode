/*
 * XREFs of sub_18039B260 @ 0x18039B260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039B260(DirectUI::Element *a1, __int64 a2, int a3)
{
  __int64 v3; // rdx
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+48h] [rbp-10h]

  v3 = 0LL;
  if ( ((a3 - 9) & 0xFFFFFFFD) != 0 )
  {
    v7 = 0LL;
    v6 = a3;
    v5[1] = off_18075DEF0;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v5, 1, 0);
    return v7;
  }
  return v3;
}

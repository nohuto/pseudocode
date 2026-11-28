/*
 * XREFs of sub_180314580 @ 0x180314580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_180314580(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rax
  DirectUI::Element *v4; // rax
  unsigned int v5; // edi
  struct HGADGET__ *DisplayNode; // rax
  _DWORD v8[4]; // [rsp+20h] [rbp-28h] BYREF

  v3 = sub_18030546C(a1 - 32);
  v4 = (DirectUI::Element *)sub_18057D958(v3, qword_180761C38);
  v5 = 0;
  DisplayNode = DirectUI::Element::GetDisplayNode(v4);
  if ( (unsigned int)GetGadgetRect(DisplayNode, v8, 16LL) )
  {
    *a2 -= v8[0];
    a2[1] -= v8[1];
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}

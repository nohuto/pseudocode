/*
 * XREFs of sub_18033F004 @ 0x18033F004
 * Callers:
 *     sub_1803144A0 @ 0x1803144A0 (sub_1803144A0.c)
 *     sub_180318164 @ 0x180318164 (sub_180318164.c)
 *     sub_180347AD0 @ 0x180347AD0 (sub_180347AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18033F004(DirectUI::Element *a1, _DWORD *a2)
{
  unsigned int v3; // edi
  struct HGADGET__ *DisplayNode; // rax
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+24h] [rbp-24h]

  v3 = 0;
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  if ( (unsigned int)GetGadgetRect(DisplayNode, &v8, 16LL) )
  {
    v5 = v8;
    *a2 += v8;
    a2[2] += v5;
    v6 = v9;
    a2[3] += v9;
    a2[1] += v6;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}

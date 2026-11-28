/*
 * XREFs of sub_1803B05F8 @ 0x1803B05F8
 * Callers:
 *     sub_1803B096C @ 0x1803B096C (sub_1803B096C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803B05F8(DirectUI::Element *a1, DirectUI::Element *a2, char a3)
{
  char result; // al
  int v6; // xmm0_4
  struct HGADGET__ *DisplayNode; // [rsp+20h] [rbp-98h] BYREF
  int v8; // [rsp+30h] [rbp-88h]
  int v9; // [rsp+34h] [rbp-84h]
  int v10; // [rsp+64h] [rbp-54h]

  result = DirectUI::Element::IsHosted(a1);
  if ( result )
  {
    v8 = 0;
    DisplayNode = DirectUI::Element::GetDisplayNode(a2);
    v9 = 2;
    if ( a3 )
      v6 = 1058642330;
    else
      v6 = 1065353216;
    v10 = v6;
    return SetTransitionVisualProperties(0LL, 1LL, &DisplayNode);
  }
  return result;
}

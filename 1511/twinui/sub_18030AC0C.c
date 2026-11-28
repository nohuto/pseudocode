/*
 * XREFs of sub_18030AC0C @ 0x18030AC0C
 * Callers:
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 */

__int64 __fastcall sub_18030AC0C(__int64 a1, __int64 a2, _QWORD *a3)
{
  DirectUI::Element *v3; // rax
  struct HGADGET__ *DisplayNode; // [rsp+20h] [rbp-98h] BYREF
  int v6; // [rsp+30h] [rbp-88h]
  int v7; // [rsp+34h] [rbp-84h]
  int v8; // [rsp+64h] [rbp-54h]

  v3 = (DirectUI::Element *)sub_18032F3A8(*a3);
  v6 = 0;
  v8 = 1065353216;
  DisplayNode = DirectUI::Element::GetDisplayNode(v3);
  v7 = 2;
  SetTransitionVisualProperties(0LL, 1LL, &DisplayNode);
  return 1LL;
}

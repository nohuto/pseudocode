/*
 * XREFs of sub_1803144F0 @ 0x1803144F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 */

__int64 __fastcall sub_1803144F0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  DirectUI::Element *v4; // rax
  struct HGADGET__ *DisplayNode; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 - 32;
  if ( sub_18030546C(a1 - 32) )
  {
    v4 = (DirectUI::Element *)sub_18030546C(v2);
    DisplayNode = DirectUI::Element::GetDisplayNode(v4);
    if ( (unsigned int)GetGadgetRect(DisplayNode, v7, 16LL) )
    {
      *a2 -= v7[0];
      a2[1] -= v7[1];
    }
  }
  return 0LL;
}

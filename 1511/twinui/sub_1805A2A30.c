/*
 * XREFs of sub_1805A2A30 @ 0x1805A2A30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

void __fastcall sub_1805A2A30(__int64 a1)
{
  struct HGADGET__ *DisplayNode; // rax
  _QWORD v2[16]; // [rsp+20h] [rbp-98h] BYREF

  if ( *(_BYTE *)(a1 + 283) )
  {
    memset(v2, 0, sizeof(v2));
    DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 168));
    LODWORD(v2[2]) = 0x4000;
    v2[0] = DisplayNode;
    SetTransitionVisualProperties(0LL, 1LL, v2);
  }
}

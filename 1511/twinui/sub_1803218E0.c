/*
 * XREFs of sub_1803218E0 @ 0x1803218E0
 * Callers:
 *     sub_18031B95C @ 0x18031B95C (sub_18031B95C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

void __fastcall sub_1803218E0(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *v5; // rax
  int GadgetTicket; // eax
  DirectUI::Element *v7; // rcx
  struct HGADGET__ *v8; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v10[8]; // [rsp+50h] [rbp-39h] BYREF

  if ( *(_QWORD *)(a1 + 632) )
  {
    memset(v10, 0, sizeof(v10));
    v2 = *(DirectUI::Element **)(a1 + 632);
    HIDWORD(v10[1]) = 0;
    LODWORD(v10[2]) = 1015759766;
    v10[6] = xmmword_1806DCF60;
    DisplayNode = DirectUI::Element::GetDisplayNode(v2);
    v4 = *(DirectUI::Element **)(a1 + 632);
    *(_QWORD *)&v10[0] = DisplayNode;
    *(_QWORD *)&v10[1] = 0x200000009LL;
    v5 = DirectUI::Element::GetDisplayNode(v4);
    GadgetTicket = GetGadgetTicket(v5);
    v7 = *(DirectUI::Element **)(a1 + 632);
    DWORD1(v10[4]) = 0;
    DWORD2(v10[1]) = GadgetTicket;
    memset(v9, 0, 24);
    DWORD2(v10[2]) = 1065353216;
    v8 = DirectUI::Element::GetDisplayNode(v7);
    ScheduleGadgetTransitions(0LL, 1LL, v10, v8, v9);
  }
}

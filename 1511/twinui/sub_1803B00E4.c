/*
 * XREFs of sub_1803B00E4 @ 0x1803B00E4
 * Callers:
 *     sub_1803B096C @ 0x1803B096C (sub_1803B096C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

char __fastcall sub_1803B00E4(DirectUI::Element *a1, DirectUI::Element *a2, char a3)
{
  char result; // al
  struct HGADGET__ *DisplayNode; // rax
  int GadgetTicket; // eax
  struct HGADGET__ *v8; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-59h] BYREF
  _OWORD v10[8]; // [rsp+50h] [rbp-39h] BYREF

  result = DirectUI::Element::IsHosted(a1);
  if ( result )
  {
    memset(v10, 0, sizeof(v10));
    v10[6] = xmmword_1806DCF60;
    LODWORD(v10[2]) = 1043005964;
    HIDWORD(v10[1]) = 0;
    *(_QWORD *)&v10[0] = DirectUI::Element::GetDisplayNode(a2);
    *(_QWORD *)&v10[1] = 0x200000009LL;
    DisplayNode = DirectUI::Element::GetDisplayNode(a2);
    GadgetTicket = GetGadgetTicket(DisplayNode);
    DWORD2(v10[2]) = 1065353216;
    DWORD2(v10[1]) = GadgetTicket;
    if ( a3 )
    {
      DWORD1(v10[4]) = 1058642330;
    }
    else
    {
      DWORD2(v10[2]) = 1058642330;
      DWORD1(v10[4]) = 1065353216;
    }
    memset(v9, 0, 24);
    v8 = DirectUI::Element::GetDisplayNode(a2);
    return ScheduleGadgetTransitions(0LL, 1LL, v10, v8, v9);
  }
  return result;
}

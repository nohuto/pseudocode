/*
 * XREFs of sub_180520D34 @ 0x180520D34
 * Callers:
 *     sub_180520464 @ 0x180520464 (sub_180520464.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 */

__int64 __fastcall sub_180520D34(__int64 a1)
{
  DirectUI::Element **v1; // rdi
  int v2; // ebx
  DirectUI::Element *v3; // rcx
  unsigned int v4; // eax
  DirectUI::Element *v6; // [rsp+20h] [rbp-18h]
  unsigned int v7[4]; // [rsp+28h] [rbp-10h] BYREF

  v1 = (DirectUI::Element **)(a1 + 264);
  v2 = DirectUI::Element::Create(
         0,
         *(struct DirectUI::Element **)(a1 + 256),
         0LL,
         (struct DirectUI::Element **)(a1 + 264));
  if ( v2 < 0 )
    goto LABEL_7;
  v3 = *v1;
  v7[0] = 0;
  v6 = v3;
  DirectUI::Element::StartDefer(v3, v7);
  v4 = sub_180140BA4(0x367u);
  v2 = DirectUI::Element::SetBackgroundColor(*v1, v4);
  if ( v2 >= 0 )
    v2 = DirectUI::Element::SetActive(*v1, 8);
  if ( v7[0] )
    DirectUI::Element::EndDefer(v6, v7[0]);
  if ( v2 < 0 )
  {
LABEL_7:
    DirectUI::Element::Destroy(*v1, 0);
    *v1 = 0LL;
  }
  return (unsigned int)v2;
}

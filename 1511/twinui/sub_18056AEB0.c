/*
 * XREFs of sub_18056AEB0 @ 0x18056AEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004B448 @ 0x18004B448 (sub_18004B448.c)
 *     sub_18056B5CC @ 0x18056B5CC (sub_18056B5CC.c)
 */

void __fastcall sub_18056AEB0(__int64 a1, struct DirectUI::Element *a2)
{
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF
  struct DirectUI::Layout *v4; // [rsp+50h] [rbp+8h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)a1, a2);
  if ( (int)sub_18004B448(a1 + 208, 0LL) >= 0 )
  {
    pshcne.pidl = 0LL;
    pshcne.fRecursive = 0;
    *(_DWORD *)(a1 + 256) = SHChangeNotifyRegister(*(HWND *)(a1 + 216), 32770, 0x4000000, 0x401u, 1, &pshcne);
  }
  DirectUI::Element::SetAccessible((DirectUI::Element *)a1, 1);
  DirectUI::Element::SetAccRole((DirectUI::Element *)a1, 40);
  DirectUI::Element::SetAccName((DirectUI::Element *)a1, L"UserTile");
  sub_18056B5CC(a1);
  if ( (int)DirectUI::FillLayout::Create(&v4) >= 0 && (int)DirectUI::Element::SetLayout((DirectUI::Element *)a1, v4) < 0 )
    DirectUI::Layout::Destroy(v4);
}

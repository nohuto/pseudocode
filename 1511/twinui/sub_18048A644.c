/*
 * XREFs of sub_18048A644 @ 0x18048A644
 * Callers:
 *     sub_180489830 @ 0x180489830 (sub_180489830.c)
 *     sub_180489890 @ 0x180489890 (sub_180489890.c)
 *     sub_180489970 @ 0x180489970 (sub_180489970.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180488954 @ 0x180488954 (sub_180488954.c)
 *     sub_18048A4AC @ 0x18048A4AC (sub_18048A4AC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18048A644(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  bool v3; // dl
  DirectUI::Element *v4; // [rsp+28h] [rbp-20h]
  unsigned int v5[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 240) && sub_18048A4AC(a1) )
  {
    v2 = *(DirectUI::Element **)(a1 + 208);
    v4 = v2;
    v5[0] = 0;
    DirectUI::Element::StartDefer(v2, v5);
    if ( !DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 208))
      || (unsigned int)sub_180488954(a1, (__int64 (__fastcall *)(__int64))sub_18016FBF0) )
    {
      if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 240)) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 272) + 168LL))(*(_QWORD *)(a1 + 272));
      v3 = 0;
    }
    else
    {
      v3 = 1;
    }
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 240), v3);
    if ( v5[0] )
      DirectUI::Element::EndDefer(v4, v5[0]);
  }
}

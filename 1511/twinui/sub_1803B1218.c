/*
 * XREFs of sub_1803B1218 @ 0x1803B1218
 * Callers:
 *     sub_1803AEFA0 @ 0x1803AEFA0 (sub_1803AEFA0.c)
 *     sub_1803B0208 @ 0x1803B0208 (sub_1803B0208.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1805CA898 @ 0x1805CA898 (sub_1805CA898.c)
 */

void __fastcall sub_1803B1218(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  DirectUI::Element *v3; // rcx
  struct DirectUI::Layout *Layout; // rsi
  __int64 LayoutPos; // rdi
  struct DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(DirectUI::Element **)(a1 + 552);
  if ( v2 )
  {
    DirectUI::Element::SortChildren(v2, (int (*)(const void *, const void *))sub_1803B1310);
    sub_1805CA898(*(_QWORD *)(a1 + 552));
    if ( *(_QWORD *)(a1 + 568) )
    {
      v3 = *(DirectUI::Element **)(a1 + 552);
      v6 = 0LL;
      Layout = DirectUI::Element::GetLayout(v3, &v6);
      LayoutPos = (unsigned int)DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(a1 + 568));
      (*(void (__fastcall **)(struct DirectUI::Layout *, _QWORD, _QWORD, __int64, int))(*(_QWORD *)Layout + 32LL))(
        Layout,
        *(_QWORD *)(a1 + 552),
        *(_QWORD *)(a1 + 568),
        LayoutPos,
        -3);
      (*(void (__fastcall **)(struct DirectUI::Layout *, _QWORD, _QWORD, __int64, _DWORD))(*(_QWORD *)Layout + 32LL))(
        Layout,
        *(_QWORD *)(a1 + 552),
        *(_QWORD *)(a1 + 568),
        4294967293LL,
        LayoutPos);
      sub_18021A9A4(&v6);
    }
  }
}

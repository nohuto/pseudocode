/*
 * XREFs of sub_1805CE060 @ 0x1805CE060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1805CE1EC @ 0x1805CE1EC (sub_1805CE1EC.c)
 */

void __fastcall sub_1805CE060(__int64 a1, __int64 a2, __int64 a3)
{
  BOOL v5; // r12d
  int v6; // eax
  __int64 (*v7)(void); // [rsp+20h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+30h] [rbp-138h] BYREF

  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 20) & 0xFFFFFFFD) == 0 )
    {
      v7 = DirectUI::TouchSlider::SliderUpdated;
      if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v7) )
      {
        v5 = *(_DWORD *)(a3 + 32) == 1;
        if ( (*(int (__fastcall **)(_QWORD, bool))(**(_QWORD **)(a1 + 8) + 104LL))(
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a3 + 32) == 1) >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 56LL))(
                 *(_QWORD *)(a1 + 16),
                 *(_QWORD *)(a1 + 8));
          if ( v6 == 1 )
          {
            DirectUI::TouchSwitch::SetToggleValue(*(DirectUI::TouchSwitch **)(a1 + 24), !v5, 0);
            (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)(a1 + 8) + 104LL))(*(_QWORD *)(a1 + 8), !v5);
          }
          else if ( v6 < 0 )
          {
            DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 24), 0);
            LoadStringW((HINSTANCE)&_ImageBase, 0x1599u, Buffer, 128);
            sub_1805CE1EC(a1, Buffer);
          }
        }
        *(_BYTE *)(a3 + 16) = 1;
      }
    }
  }
}

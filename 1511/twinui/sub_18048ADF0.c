/*
 * XREFs of sub_18048ADF0 @ 0x18048ADF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_1804767D4 @ 0x1804767D4 (sub_1804767D4.c)
 *     sub_18048B1B0 @ 0x18048B1B0 (sub_18048B1B0.c)
 *     sub_18057CFE8 @ 0x18057CFE8 (sub_18057CFE8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18048ADF0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9[2]; // [rsp+20h] [rbp-58h] BYREF
  DirectUI::Element *v10; // [rsp+28h] [rbp-50h]
  unsigned int v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h]
  _BYTE v13[16]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF

  v12 = -2LL;
  if ( *(_QWORD *)(a1 + 32)
    && *(_QWORD *)(a1 + 64)
    && *(_QWORD *)(a1 + 96)
    && *(_QWORD *)(a1 + 16)
    && (a2 == *(_QWORD *)(a1 + 32) || a2 == *(_QWORD *)(a1 + 64) || a2 == *(_QWORD *)(a1 + 96))
    && (sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp)
     || sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::LocationProp))
    && (int)sub_18057CFE8(*(_QWORD *)(a1 + 96), v7, v13) >= 0
    && (int)sub_18057CFE8(*(_QWORD *)(a1 + 32), v8, v14) >= 0 )
  {
    v10 = *(DirectUI::Element **)(a1 + 16);
    v11 = 0;
    DirectUI::Element::StartDefer(v10, &v11);
    sub_18048B1B0(a1 - 16, v9);
    DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 16), v9[0]);
    sub_1804767D4(*(DirectUI::Element **)(a1 + 16), v9[0], v9[1]);
    if ( v11 )
      DirectUI::Element::EndDefer(v10, v11);
  }
}

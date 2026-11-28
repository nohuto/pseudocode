/*
 * XREFs of sub_18053B320 @ 0x18053B320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18053A228 @ 0x18053A228 (sub_18053A228.c)
 *     sub_18053BF04 @ 0x18053BF04 (sub_18053BF04.c)
 *     sub_18053D0CC @ 0x18053D0CC (sub_18053D0CC.c)
 *     sub_18053DE68 @ 0x18053DE68 (sub_18053DE68.c)
 */

void __fastcall sub_18053B320(__int64 *a1, __int64 a2)
{
  bool v2; // cf
  bool v3; // zf
  unsigned __int16 ID; // bx
  unsigned __int16 v7; // bx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF
  __int64 (*v14)(void); // [rsp+70h] [rbp+30h] BYREF

  v2 = *(_DWORD *)(a2 + 20) < 2u;
  v3 = *(_DWORD *)(a2 + 20) == 2;
  LOBYTE(v13) = 0;
  if ( v2 )
  {
    v14 = DirectUI::TouchHWNDElement::ScaleChanged;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v14) )
    {
      v11 = a1[52];
      v12[0] = 0LL;
      v12[1] = 0LL;
      sub_18053BF04(v11, v12);
      return;
    }
  }
  else if ( v3 )
  {
    v14 = DirectUI::TouchSlider::SliderUpdated;
    if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v14) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"BrightnessSliderTrackFill") )
      {
        sub_18053A228(a1[52], *(_DWORD *)(a2 + 32));
        return;
      }
      v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( v7 == (unsigned __int16)StrToID(L"AudioSliderTrackFill") )
      {
        v9 = a1[52];
        v10 = *(_QWORD *)(v9 + 384);
        v13 = v10;
        if ( !v10 || *(_BYTE *)(v10 + 8) )
        {
          sub_18053D0CC(*(_QWORD *)(v9 + 24), &v13);
          v10 = v13;
        }
        if ( v10 )
        {
          if ( !*(_BYTE *)(v10 + 8) )
          {
            (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(v10 + 24) + 56LL))(
              *(_QWORD *)(v10 + 24),
              v8,
              &qword_18075D320);
            (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)(v10 + 24) + 112LL))(
              *(_QWORD *)(v10 + 24),
              *(_DWORD *)(a2 + 32) == 0);
          }
        }
        return;
      }
    }
  }
  sub_18053DE68(*(_QWORD *)(a1[52] + 32), a2, &v13);
  if ( !(_BYTE)v13 )
    DirectUI::TouchHWNDElement::OnEvent((DirectUI::TouchHWNDElement *)a1, (struct DirectUI::Event *)a2);
}

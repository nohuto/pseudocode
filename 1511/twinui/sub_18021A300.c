/*
 * XREFs of sub_18021A300 @ 0x18021A300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_180218718 @ 0x180218718 (sub_180218718.c)
 *     sub_18021ABA4 @ 0x18021ABA4 (sub_18021ABA4.c)
 *     sub_18021BC4C @ 0x18021BC4C (sub_18021BC4C.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

void __fastcall sub_18021A300(__int64 a1, __int64 a2, __int64 *a3)
{
  DirectUI::Element *v5; // rsi
  bool v6; // zf
  __int64 v7; // r15
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v10; // r9
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  __int64 v19; // rdi
  __int64 (*v20)(void); // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  v20 = DirectUI::TouchButton::Click;
  if ( sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&v20)
    || (v20 = DirectUI::Button::Click, sub_1801EF2C8(a3 + 1, (__int64 (__fastcall **)(char *))&v20)) )
  {
    if ( sub_180218718(*a3) )
    {
      v5 = (DirectUI::Element *)*a3;
      v6 = *(_DWORD *)(*a3 + 384) == 0;
      *(_DWORD *)(*a3 + 388) = 1;
      if ( v6 )
      {
        sub_18021ABA4(a1, v5);
      }
      else
      {
        LODWORD(v20) = 0;
        v7 = *(_QWORD *)(a1 + 208);
        if ( !v7
          || (*(int (__fastcall **)(_QWORD, __int64 (**)(void)))(*(_QWORD *)v7 + 352LL))(*(_QWORD *)(a1 + 208), &v20) >= 0 )
        {
          DirectUI::Element::SetEnabled(v5, 0);
          v8 = StrToID(L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v8);
          if ( (int)sub_180566EDC(&_ImageBase, 9981LL, &pv, v10) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
            v11 = StrToID(L"eRecommendedGroupTitle");
            v12 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v11);
            if ( v12 )
            {
              DirectUI::Element::SetLayoutPos(v12, -3);
              v13 = StrToID(L"eOtherGroupTitle");
              v14 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v13);
              if ( v14 )
              {
                DirectUI::Element::SetLayoutPos(v14, -3);
                v15 = StrToID(L"eOtherGroupItems");
                v16 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v15);
                if ( v16 )
                {
                  DirectUI::Element::SetLayoutPos(v16, -3);
                  v17 = StrToID(L"eGeneralGroupItems");
                  v18 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v17);
                  if ( v18 )
                  {
                    DirectUI::Element::SetLayoutPos(v18, -3);
                    *(_DWORD *)(a1 + 324) = 0;
                    sub_18021BC4C(a1);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          v19 = *(_QWORD *)(a1 + 208);
          if ( v19 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 360LL))(v19, (unsigned int)v20);
        }
      }
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}

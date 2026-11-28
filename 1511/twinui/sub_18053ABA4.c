/*
 * XREFs of sub_18053ABA4 @ 0x18053ABA4
 * Callers:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_18053A534 @ 0x18053A534 (sub_18053A534.c)
 *     sub_18053B05C @ 0x18053B05C (sub_18053B05C.c)
 *     sub_18053BA68 @ 0x18053BA68 (sub_18053BA68.c)
 *     sub_18053BD20 @ 0x18053BD20 (sub_18053BD20.c)
 *     sub_18053BD54 @ 0x18053BD54 (sub_18053BD54.c)
 *     sub_18053C890 @ 0x18053C890 (sub_18053C890.c)
 *     sub_18053D8F4 @ 0x18053D8F4 (sub_18053D8F4.c)
 *     sub_18053D9B4 @ 0x18053D9B4 (sub_18053D9B4.c)
 */

__int64 __fastcall sub_18053ABA4(LONG_PTR dwNewLong)
{
  int v2; // ebx
  DirectUI::Element **v3; // rsi
  HWND HWND; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  struct HGADGET__ *DisplayNode; // rax
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  signed __int32 LastError; // eax
  __int64 v28; // rax
  HWND v29; // rax
  unsigned __int32 WindowLongW; // eax
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r9
  unsigned int v37; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)sub_18053BA68() < 0 )
    goto LABEL_12;
  v3 = (DirectUI::Element **)(dwNewLong + 48);
  HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(dwNewLong + 40));
  v2 = sub_18053A534(HWND, v5, v6, v7, &v37, (DirectUI::TouchHWNDElement **)(dwNewLong + 48));
  if ( v2 >= 0 )
  {
    *((_QWORD *)*v3 + 52) = dwNewLong;
    DirectUI::Element::SetActive(*v3, 3);
    DirectUI::Element::SetVisible(*v3, 1);
    DirectUI::Element::EnableUiaEvents(*v3, 1);
    DirectUI::NativeHWNDHost::Host(*(DirectUI::NativeHWNDHost **)(dwNewLong + 40), *v3);
    DisplayNode = DirectUI::Element::GetDisplayNode(*v3);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*v3, v37);
    v9 = StrToID(L"AudioSliderTrackFill");
    *(_QWORD *)(dwNewLong + 216) = DirectUI::Element::FindDescendent(*v3, v9);
    v10 = StrToID(L"TouchSlider_Track");
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 216), v10);
    DirectUI::Element::SetActive(Descendent, 13);
    v12 = StrToID(L"TouchSlider_Thumb");
    v13 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 216), v12);
    DirectUI::Element::SetActive(v13, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*(DirectUI::TouchSlider **)(dwNewLong + 216), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*(DirectUI::TouchSlider **)(dwNewLong + 216));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*(DirectUI::TouchSlider **)(dwNewLong + 216), 1);
    DirectUI::TouchSlider::SetRangeMin(*(DirectUI::TouchSlider **)(dwNewLong + 216), 0);
    DirectUI::TouchSlider::SetRangeMax(*(DirectUI::TouchSlider **)(dwNewLong + 216), 100);
    DirectUI::TouchSlider::SetStepCount(*(DirectUI::TouchSlider **)(dwNewLong + 216), 100);
    sub_1804695BC(dwNewLong + 224, *(_QWORD *)(dwNewLong + 216), dwNewLong);
    v14 = StrToID(L"BrightnessSliderTrackFill");
    *(_QWORD *)(dwNewLong + 256) = DirectUI::Element::FindDescendent(*v3, v14);
    v15 = StrToID(L"TouchSlider_Track");
    v16 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 256), v15);
    DirectUI::Element::SetActive(v16, 13);
    v17 = StrToID(L"TouchSlider_Thumb");
    v18 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(dwNewLong + 256), v17);
    DirectUI::Element::SetActive(v18, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*(DirectUI::TouchSlider **)(dwNewLong + 256), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*(DirectUI::TouchSlider **)(dwNewLong + 256));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*(DirectUI::TouchSlider **)(dwNewLong + 256), 1);
    DirectUI::TouchSlider::SetRangeMin(*(DirectUI::TouchSlider **)(dwNewLong + 256), 0);
    DirectUI::TouchSlider::SetRangeMax(*(DirectUI::TouchSlider **)(dwNewLong + 256), 100);
    DirectUI::TouchSlider::SetStepCount(*(DirectUI::TouchSlider **)(dwNewLong + 256), 100);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(*(DirectUI::TouchSlider **)(dwNewLong + 256));
    sub_1804695BC(dwNewLong + 264, *(_QWORD *)(dwNewLong + 256), dwNewLong);
    v19 = StrToID(L"VolumeStatusElement");
    *(_QWORD *)(dwNewLong + 296) = DirectUI::Element::FindDescendent(*v3, v19);
    v20 = StrToID(L"AutoLockIconElement");
    *(_QWORD *)(dwNewLong + 304) = DirectUI::Element::FindDescendent(*v3, v20);
    v21 = StrToID(L"AirplaneIconElement");
    *(_QWORD *)(dwNewLong + 312) = DirectUI::Element::FindDescendent(*v3, v21);
    v22 = StrToID(L"BrightnessIconElement");
    *(_QWORD *)(dwNewLong + 320) = DirectUI::Element::FindDescendent(*v3, v22);
    v23 = StrToID(L"FlyoutTooltip");
    *(_QWORD *)(dwNewLong + 328) = DirectUI::Element::FindDescendent(*v3, v23);
    if ( !*(_QWORD *)(dwNewLong + 32) )
    {
      v24 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      if ( v24 )
      {
        v24[1] = 0LL;
        *v24 = off_18069F3A8;
        v24[2] = 0LL;
        v24[3] = 0LL;
        v24[4] = 0LL;
        v24[5] = 0LL;
        v24[6] = 0LL;
        v24[7] = 0LL;
        v24[8] = 0LL;
        *((_DWORD *)v24 + 19) = 0;
        *((_BYTE *)v24 + 80) = 0;
        v24[11] = 0LL;
        v24[12] = dwNewLong;
        *((_DWORD *)v24 + 26) = 0;
        v24[14] = 0LL;
      }
      else
      {
        v24 = 0LL;
      }
      *(_QWORD *)(dwNewLong + 32) = v24;
    }
    v25 = *(_QWORD *)(dwNewLong + 32);
    v2 = v25 ? sub_18053D9B4(v25, *v3) : -2147024882;
    sub_18053BD54(dwNewLong);
    if ( v2 >= 0 )
    {
LABEL_12:
      sub_18053BD20(dwNewLong);
      v26 = SHCORE_188(sub_18053C240, -3LL, 0LL, 0LL, 0LL, 0LL);
      *(_QWORD *)(dwNewLong + 64) = v26;
      if ( !v26 )
        v2 = -2147024882;
      if ( v2 >= 0 )
      {
        SetLastError(0);
        if ( !SetWindowLongPtrW(*(HWND *)(dwNewLong + 64), -21, dwNewLong) )
        {
          LastError = GetLastError();
          v2 = LastError;
          if ( LastError > 0 )
            v2 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( v2 >= 0 )
        {
          v2 = sub_18053B05C(dwNewLong);
          if ( v2 >= 0 )
          {
            v28 = sub_18053C890();
            *(_QWORD *)(dwNewLong + 112) = v28;
            if ( !v28 )
              v2 = -2147467259;
            if ( v2 >= 0 )
            {
              v29 = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(dwNewLong + 40));
              WindowLongW = GetWindowLongW(v29, -20);
              LOBYTE(v31) = *(_BYTE *)(dwNewLong + 376);
              v32 = *(_QWORD *)(dwNewLong + 56);
              v33 = *(_QWORD *)(dwNewLong + 32);
              v34 = (WindowLongW >> 22) & 1;
              *(_DWORD *)(dwNewLong + 372) = v34;
              LOBYTE(v35) = v34 != 0;
              v2 = sub_18053D8F4(v33, v32, v31, v35);
              if ( v2 >= 0 )
                *(_BYTE *)(dwNewLong + 200) = 1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}

/*
 * XREFs of sub_1804A27B0 @ 0x1804A27B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1804A17D0 @ 0x1804A17D0 (sub_1804A17D0.c)
 *     sub_1804A1BB4 @ 0x1804A1BB4 (sub_1804A1BB4.c)
 *     sub_1804A3C94 @ 0x1804A3C94 (sub_1804A3C94.c)
 *     sub_1804A3E54 @ 0x1804A3E54 (sub_1804A3E54.c)
 *     sub_1804A6E88 @ 0x1804A6E88 (sub_1804A6E88.c)
 *     sub_1804A7194 @ 0x1804A7194 (sub_1804A7194.c)
 *     sub_180590EA8 @ 0x180590EA8 (sub_180590EA8.c)
 */

void __fastcall sub_1804A27B0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  DirectUI::TouchSlider *v6; // rax
  DirectUI::TouchSlider *v7; // rbx
  int ThumbValue; // eax
  char v9; // cl
  int v10; // eax
  int v11; // r8d
  const EVENT_DESCRIPTOR *v12; // rdx
  int v13; // eax
  bool v14; // bl
  bool v15; // di
  __int64 v16; // rax
  DirectUI::TouchSlider *v17; // rcx
  int v18; // edx
  DirectUI::TouchSlider *v19; // rcx
  DirectUI::TouchSlider *v20; // rcx
  DirectUI::Element *v21; // rcx
  __int64 v22; // rdi
  unsigned int v23; // r15d
  __int64 v24; // rax
  __int64 v25; // rcx
  DirectUI::Element *v26; // rdi
  bool Selected; // al
  unsigned int v28; // ebx
  unsigned __int16 v29; // ax
  DirectUI::Element *Descendent; // rax
  _DWORD v31[4]; // [rsp+40h] [rbp-39h] BYREF
  int v32; // [rsp+50h] [rbp-29h] BYREF
  char v33; // [rsp+54h] [rbp-25h]
  int v34; // [rsp+58h] [rbp-21h]
  int v35; // [rsp+5Ch] [rbp-1Dh]
  __int64 v36; // [rsp+60h] [rbp-19h]
  __int64 v37; // [rsp+68h] [rbp-11h]
  __int64 v38; // [rsp+70h] [rbp-9h]
  __int64 v39; // [rsp+78h] [rbp-1h]
  __int64 v40; // [rsp+80h] [rbp+7h]
  __int64 v41; // [rsp+88h] [rbp+Fh]
  __int64 v42; // [rsp+90h] [rbp+17h]
  int *v43; // [rsp+98h] [rbp+1Fh]
  int v44; // [rsp+A0h] [rbp+27h]
  __int64 (*v45)(void); // [rsp+F0h] [rbp+77h] BYREF
  __int64 v46; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = (_QWORD *)(a3 + 8);
  v45 = DirectUI::TouchSlider::SliderUpdated;
  if ( !sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v45) )
  {
    v45 = DirectUI::TouchSlider::MouseOrPointerReleased;
    if ( !sub_1801EF2C8(v3, (__int64 (__fastcall **)(char *))&v45) )
    {
      v45 = (__int64 (*)(void))sub_18016D3A0;
      if ( sub_1801EF2C8(v3, (__int64 (__fastcall **)(char *))&v45) )
      {
        if ( *(_BYTE *)(a1 + 56) && (int)sub_1804A3C94(a1) >= 0 )
        {
          v22 = *(_QWORD *)(a1 + 168);
          v45 = 0LL;
          sub_1800CA7D0((__int64 *)&v45);
          if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 (**)(void)))(*(_QWORD *)v22 + 24LL))(
                 v22,
                 &stru_1805EF3B8,
                 &stru_1805EED90,
                 &v45) >= 0 )
          {
            v46 = 0LL;
            if ( (int)sub_1804A17D0(&v45, &v46) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v46 + 24LL))(
                   v46,
                   *(unsigned int *)(a1 + 116),
                   1LL) >= 0 )
            {
              if ( (qword_18075F640 & 8) != 0 )
                sub_1800E4BD8(RegHandle, &stru_180659F80, *(_DWORD *)(a1 + 116));
              WinSqmIncrementDWORD(0LL, 10396LL, 1LL);
              WinSqmSetDWORD(0LL, 8871LL, *(unsigned int *)(a1 + 116));
            }
            sub_180008184(&v46);
          }
          *(_BYTE *)(a1 + 56) = 0;
          sub_1800CA7D0((__int64 *)&v45);
        }
        v31[0] = *(_DWORD *)(a1 + 552);
        v31[1] = *(_DWORD *)(a1 + 556);
        if ( (qword_18075F640 & 0x8000) != 0 )
          sub_1800E4BC4(RegHandle, &stru_18065A890);
        sub_180590EA8(v31);
        if ( (qword_18075F640 & 0x8000) != 0 )
          sub_1800E4BC4(RegHandle, &stru_180659AE0);
        if ( *(_BYTE *)(a1 + 54) )
        {
          sub_1804A6E88(
            a1,
            *(_DWORD *)(a1 + 108),
            *(_DWORD *)(a1 + 132),
            *(_DWORD *)(a1 + 112),
            *(_DWORD *)(a1 + 136),
            (__int64)&v45);
          *(_BYTE *)(a1 + 54) = 0;
        }
        if ( *(_BYTE *)(a1 + 55) )
        {
          if ( !*(_DWORD *)(a1 + 568) )
          {
            v23 = 0;
            if ( (**(_DWORD **)(a1 + 216) & 0xFFFFFFF) != 0 )
            {
              do
              {
                v24 = *(_QWORD *)(a1 + 216);
                if ( (*(_DWORD *)v24 & 0x10000000) != 0 )
                  v25 = *(_QWORD *)(v24 + 8);
                else
                  v25 = v24 + 8;
                v26 = *(DirectUI::Element **)(*(_QWORD *)(v25 + 8LL * v23) + 8LL);
                Selected = DirectUI::Element::GetSelected(v26);
                v28 = sub_180140BA4(Selected ? 70 : 579);
                v29 = StrToID(L"idAccentButtonHighlight");
                Descendent = DirectUI::Element::FindDescendent(v26, v29);
                DirectUI::Element::SetEdgeHighlightColor(Descendent, v28);
                ++v23;
              }
              while ( v23 < (**(_DWORD **)(a1 + 216) & 0xFFFFFFFu) );
            }
          }
          *(_BYTE *)(a1 + 55) = 0;
        }
      }
      return;
    }
    v14 = 0;
    v15 = 0;
    v16 = sub_1804A1BB4(*(_QWORD *)a3);
    if ( v16 )
    {
      v17 = *(DirectUI::TouchSlider **)(a1 + 416);
      if ( (DirectUI::TouchSlider *)v16 == v17 )
      {
        DirectUI::TouchSlider::SetIsContinuous(v17, 0);
        v18 = *(_DWORD *)(a1 + 100);
        v19 = *(DirectUI::TouchSlider **)(a1 + 416);
        v14 = *(_BYTE *)(a1 + 50) == 0;
        *(_BYTE *)(a1 + 50) = 1;
      }
      else
      {
        v20 = *(DirectUI::TouchSlider **)(a1 + 432);
        if ( (DirectUI::TouchSlider *)v16 != v20 )
          goto LABEL_21;
        DirectUI::TouchSlider::SetIsContinuous(v20, 0);
        v18 = *(_DWORD *)(a1 + 104);
        v19 = *(DirectUI::TouchSlider **)(a1 + 432);
        v15 = *(_BYTE *)(a1 + 53) == 0;
        *(_BYTE *)(a1 + 53) = 1;
      }
      DirectUI::TouchSlider::SetThumbValue(v19, v18, 0, 1);
    }
LABEL_21:
    v21 = *(DirectUI::Element **)(a1 + 256);
    if ( v21 && !DirectUI::Element::GetMouseWithin(v21) )
    {
      if ( *(_BYTE *)(a1 + 48) )
      {
        *(_BYTE *)(a1 + 48) = 0;
        v14 = 1;
      }
      if ( *(_BYTE *)(a1 + 51) )
      {
        *(_BYTE *)(a1 + 51) = 0;
        v15 = 1;
      }
    }
    if ( v14 )
      sub_1804A7194(
        (_DWORD)v21,
        (unsigned int)&dword_1807593E0,
        a1 + 296,
        *(_DWORD *)(a1 + 100),
        *(_BYTE *)(a1 + 48),
        *(_BYTE *)(a1 + 49),
        *(_BYTE *)(a1 + 50));
    if ( v15 )
      sub_1804A7194(
        (_DWORD)v21,
        (unsigned int)&dword_180759980,
        a1 + 312,
        *(_DWORD *)(a1 + 104),
        *(_BYTE *)(a1 + 51),
        *(_BYTE *)(a1 + 52),
        *(_BYTE *)(a1 + 53));
    return;
  }
  v6 = (DirectUI::TouchSlider *)sub_1804A1BB4(*(_QWORD *)a3);
  v7 = v6;
  if ( !v6 )
    return;
  ThumbValue = DirectUI::TouchSlider::GetThumbValue(v6);
  if ( v7 != *(DirectUI::TouchSlider **)(a1 + 416) || *(_DWORD *)(a1 + 100) == ThumbValue )
  {
    if ( v7 == *(DirectUI::TouchSlider **)(a1 + 432) && *(_DWORD *)(a1 + 104) != ThumbValue )
    {
      v34 = ThumbValue;
      *(_BYTE *)(a3 + 16) = 1;
      *(_DWORD *)(a1 + 104) = ThumbValue;
      v33 = *(_BYTE *)(a3 + 36);
      v35 = *(_DWORD *)(a1 + 124);
      v36 = a1 + 51;
      v37 = a1 + 52;
      v38 = a1 + 53;
      v39 = a1 + 312;
      v40 = a1 + 456;
      v41 = *(_QWORD *)(a1 + 192);
      v42 = *(_QWORD *)(a1 + 208);
      v13 = *(_DWORD *)(a1 + 564);
      v43 = &dword_180759980;
      v44 = v13;
      v32 = 1;
      if ( (int)sub_1804A3E54(a1, &v32) >= 0 && (qword_18075F640 & 8) != 0 )
      {
        v11 = *(_DWORD *)(a1 + 104);
        v12 = (const EVENT_DESCRIPTOR *)&unk_18065B080;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v34 = ThumbValue;
    v43 = &dword_1807593E0;
    *(_BYTE *)(a3 + 16) = 1;
    *(_DWORD *)(a1 + 100) = ThumbValue;
    v9 = *(_BYTE *)(a3 + 36);
    v35 = *(_DWORD *)(a1 + 120);
    v36 = a1 + 48;
    v37 = a1 + 49;
    v38 = a1 + 50;
    v39 = a1 + 296;
    v40 = a1 + 440;
    v41 = *(_QWORD *)(a1 + 184);
    v42 = *(_QWORD *)(a1 + 200);
    v10 = *(_DWORD *)(a1 + 560);
    v33 = v9;
    v44 = v10;
    v32 = 0;
    if ( (int)sub_1804A3E54(a1, &v32) >= 0 && (qword_18075F640 & 8) != 0 )
    {
      v11 = *(_DWORD *)(a1 + 100);
      v12 = (const EVENT_DESCRIPTOR *)&unk_18065A030;
LABEL_13:
      sub_1800E4BD8(RegHandle, v12, v11);
    }
  }
}

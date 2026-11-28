/*
 * XREFs of sub_1804A3060 @ 0x1804A3060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1802D5544 @ 0x1802D5544 (sub_1802D5544.c)
 *     sub_1802D5B90 @ 0x1802D5B90 (sub_1802D5B90.c)
 *     sub_1804A2318 @ 0x1804A2318 (sub_1804A2318.c)
 *     sub_1804A23AC @ 0x1804A23AC (sub_1804A23AC.c)
 *     sub_1804A3CDC @ 0x1804A3CDC (sub_1804A3CDC.c)
 *     sub_1804A3DD4 @ 0x1804A3DD4 (sub_1804A3DD4.c)
 *     sub_1804A66CC @ 0x1804A66CC (sub_1804A66CC.c)
 *     sub_1804A6888 @ 0x1804A6888 (sub_1804A6888.c)
 *     sub_1804A6908 @ 0x1804A6908 (sub_1804A6908.c)
 *     sub_1804A6958 @ 0x1804A6958 (sub_1804A6958.c)
 *     sub_1804A7194 @ 0x1804A7194 (sub_1804A7194.c)
 */

char __fastcall sub_1804A3060(
        __int64 a1,
        DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        __int64 a4,
        int a5,
        DirectUI::Value *a6)
{
  DirectUI::Value *v6; // r12
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v11; // rbx
  char Bool; // al
  int v13; // r9d
  int v14; // r12d
  _DWORD *v15; // rdi
  int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  struct HGADGET__ *DisplayNode; // rax
  int v21; // ecx
  DirectUI::Element *v22; // rbx
  bool v23; // al
  WORD v24; // dx
  bool v25; // al
  COLORREF v26; // eax
  struct DirectUI::Element *v27; // rbx
  char v28; // al
  int v29; // r9d
  int v30; // r12d
  _DWORD *v31; // rdi
  int v32; // r13d
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  struct HGADGET__ *v36; // rax
  int v37; // ecx
  DirectUI::Element *v38; // rbx
  bool v39; // al
  WORD v40; // dx
  bool v41; // al
  COLORREF v42; // eax
  struct DirectUI::Element *v43; // rbx
  int v44; // edx
  int v45; // ebx
  __int64 v46; // r9
  const EVENT_DESCRIPTOR *v47; // rdx
  struct DirectUI::Element *v48; // rbx
  char v49; // al
  int v50; // r9d
  int v51; // eax
  int v52; // eax
  bool Selected; // di
  DirectUI::TouchButton *v54; // rax
  unsigned __int8 v55; // bl
  int v56; // ebx
  unsigned int v57; // ebx
  unsigned int v58; // ebx
  unsigned __int16 v59; // ax
  DirectUI::Element *Descendent; // r13
  unsigned int v61; // ecx
  unsigned int v62; // eax
  struct DirectUI::Element *v63; // rbx
  char v64; // al
  int v65; // r9d
  char v66; // al
  int v67; // ecx
  char v68; // al
  int v69; // ecx
  struct DirectUI::Element *v70; // rbx
  int v71; // edx
  int v72; // ebx
  __int64 v73; // r9
  struct DirectUI::Element *v74; // rbx
  struct DirectUI::Element *v75; // rbx
  char pwSaturation; // [rsp+30h] [rbp-50h]
  char pwSaturationa; // [rsp+30h] [rbp-50h]
  int v79; // [rsp+40h] [rbp-40h] BYREF
  WORD pwLuminance[2]; // [rsp+44h] [rbp-3Ch] BYREF
  WORD pwHue[4]; // [rsp+48h] [rbp-38h] BYREF
  WORD v82[4]; // [rsp+50h] [rbp-30h] BYREF
  _OWORD v83[2]; // [rsp+58h] [rbp-28h] BYREF

  v6 = a6;
  *(_QWORD *)v82 = a6;
  Parent = DirectUI::Element::GetParent(a2);
  if ( !Parent )
    return (char)Parent;
  LODWORD(Parent) = DirectUI::Value::GetType(a6);
  if ( (_DWORD)Parent != 2 )
    return (char)Parent;
  v11 = *(struct DirectUI::Element **)(a1 + 448);
  v83[0] = _mm_load_si128((const __m128i *)&xmmword_1806DCF80);
  v83[1] = _mm_load_si128((const __m128i *)&xmmword_1806DCF40);
  if ( DirectUI::Element::GetParent(a2) == v11 )
  {
    Bool = DirectUI::Value::GetBool(a6);
    sub_1804A3CDC(a1, (_DWORD)a2, (_DWORD)a3, v13, *(_QWORD *)(a1 + 184), Bool, a1 + 80, a1 + 60);
    if ( a3 == (struct DirectUI::Element *)DirectUI::Element::MouseWithinProp()
      && !DirectUI::Value::GetBool(a6)
      && sub_1804A23AC(*(_DWORD **)(a1 + 184), (__int64)a2, pwHue) )
    {
      v14 = *(_DWORD *)pwHue;
      v15 = v83;
      v16 = 0;
      do
      {
        v17 = (unsigned int)(v14 + *v15);
        if ( v14 + *v15 >= 0 && (unsigned int)v17 < 0x12 )
        {
          v18 = *(_QWORD *)(a1 + 184);
          if ( (*(_DWORD *)v18 & 0x10000000) != 0 )
            v19 = *(_QWORD *)(v18 + 8);
          else
            v19 = v18 + 8;
          DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(*(_QWORD *)(v19 + 8 * v17) + 8LL));
          InvalidateGadget(DisplayNode);
        }
        ++v16;
        ++v15;
      }
      while ( (unsigned __int64)v16 < 8 );
      v6 = *(DirectUI::Value **)v82;
    }
    if ( a3 == (struct DirectUI::Element *)DirectUI::TouchButton::PressedProp() )
    {
      if ( sub_1804A23AC(*(_DWORD **)(a1 + 184), (__int64)a2, &v79) )
      {
        v22 = (DirectUI::Element *)sub_1802AD7D0((__int64)a2);
        if ( v22 )
        {
          sub_1804A3DD4(v21, (int)&dword_1807593E0, *(_DWORD *)(a1 + 100), v79, pwHue, pwLuminance, v82);
          v23 = DirectUI::Value::GetBool(v6);
          v24 = 240;
          if ( (v23 ? 0x12 : 0) + (unsigned int)pwLuminance[0] <= 0xF0 )
          {
            v25 = DirectUI::Value::GetBool(v6);
            v24 = (v25 ? 0x12 : 0) + pwLuminance[0];
          }
          v26 = ColorHLSToRGB(pwHue[0], v24, v82[0]);
          DirectUI::Element::SetBackgroundColor(v22, v26 | 0xFF000000);
        }
      }
    }
    goto LABEL_41;
  }
  v27 = *(struct DirectUI::Element **)(a1 + 464);
  if ( DirectUI::Element::GetParent(a2) == v27 )
  {
    v28 = DirectUI::Value::GetBool(a6);
    sub_1804A3CDC(a1, (_DWORD)a2, (_DWORD)a3, v29, *(_QWORD *)(a1 + 192), v28, a1 + 84, a1 + 64);
    if ( a3 == (struct DirectUI::Element *)DirectUI::Element::MouseWithinProp()
      && !DirectUI::Value::GetBool(a6)
      && sub_1804A23AC(*(_DWORD **)(a1 + 192), (__int64)a2, &v79) )
    {
      v30 = v79;
      v31 = v83;
      v32 = 0;
      do
      {
        v33 = (unsigned int)(v30 + *v31);
        if ( v30 + *v31 >= 0 && (unsigned int)v33 < 0xC )
        {
          v34 = *(_QWORD *)(a1 + 192);
          if ( (*(_DWORD *)v34 & 0x10000000) != 0 )
            v35 = *(_QWORD *)(v34 + 8);
          else
            v35 = v34 + 8;
          v36 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(*(_QWORD *)(v35 + 8 * v33) + 8LL));
          InvalidateGadget(v36);
        }
        ++v32;
        ++v31;
      }
      while ( (unsigned __int64)v32 < 8 );
      v6 = *(DirectUI::Value **)v82;
    }
    if ( a3 == (struct DirectUI::Element *)DirectUI::TouchButton::PressedProp() )
    {
      if ( sub_1804A23AC(*(_DWORD **)(a1 + 192), (__int64)a2, &v79) )
      {
        v38 = (DirectUI::Element *)sub_1802AD7D0((__int64)a2);
        if ( v38 )
        {
          sub_1804A3DD4(v37, (int)&dword_180759980, *(_DWORD *)(a1 + 104), v79, v82, pwLuminance, pwHue);
          v39 = DirectUI::Value::GetBool(v6);
          v40 = 240;
          if ( (v39 ? 0x12 : 0) + (unsigned int)pwLuminance[0] <= 0xF0 )
          {
            v41 = DirectUI::Value::GetBool(v6);
            v40 = (v41 ? 0x12 : 0) + pwLuminance[0];
          }
          v42 = ColorHLSToRGB(v82[0], v40, pwHue[0]);
          DirectUI::Element::SetBackgroundColor(v38, v42 | 0xFF000000);
        }
      }
    }
    goto LABEL_41;
  }
  v48 = *(struct DirectUI::Element **)(a1 + 480);
  if ( DirectUI::Element::GetParent(a2) == v48 )
  {
    v49 = DirectUI::Value::GetBool(a6);
    sub_1804A3CDC(a1, (_DWORD)a2, (_DWORD)a3, v50, *(_QWORD *)(a1 + 216), v49, a1 + 88, a1 + 68);
    if ( a3 == (struct DirectUI::Element *)DirectUI::TouchButton::PressedProp()
      && DirectUI::Element::GetSelected(a2)
      && DirectUI::Value::GetBool(a6) )
    {
      if ( sub_1804A23AC(*(_DWORD **)(a1 + 216), (__int64)a2, &v79) )
      {
        v51 = sub_1802D5544(v79);
        if ( (int)sub_1804A2318(v51, pwLuminance, v82, pwHue, &v79) >= 0 )
          sub_1804A6908(a1, *(_DWORD *)pwLuminance, *(_DWORD *)v82, *(_DWORD *)pwHue, v79, 0);
      }
      goto LABEL_41;
    }
    if ( a3 != (struct DirectUI::Element *)DirectUI::Element::MouseWithinProp()
      && a3 != (struct DirectUI::Element *)DirectUI::Element::SelectedProp()
      && a3 != (struct DirectUI::Element *)DirectUI::TouchButton::ShowKeyFocusProp() )
    {
      goto LABEL_41;
    }
    if ( !sub_1804A23AC(*(_DWORD **)(a1 + 216), (__int64)a2, &v79) )
      goto LABEL_41;
    v52 = sub_1802D5544(v79);
    v79 = sub_1802D5B90(v52);
    Selected = DirectUI::Element::GetSelected(a2);
    v54 = (DirectUI::TouchButton *)sub_1802AD7D0((__int64)a2);
    LOBYTE(pwLuminance[0]) = DirectUI::TouchButton::GetShowKeyFocus(v54);
    v55 = pwLuminance[0];
    v56 = Selected ? 4 : (v55 | DirectUI::Element::GetMouseWithin(a2)) != 0 ? 4 : 0;
    v57 = (int)((unsigned __int64)(1374389535LL * v56 * *(_DWORD *)(a1 + 24)) >> 32) >> 5;
    v58 = (v57 >> 31) + v57;
    v59 = StrToID(L"idAccentButtonHighlight");
    Descendent = DirectUI::Element::FindDescendent(a2, v59);
    if ( !Descendent )
      goto LABEL_41;
    if ( Selected )
    {
      v61 = 70;
    }
    else
    {
      if ( (v79 & 2) != 0 )
      {
        v62 = -8355712;
        goto LABEL_72;
      }
      v61 = 579;
    }
    v62 = sub_180140BA4(v61);
LABEL_72:
    DirectUI::Element::SetEdgeHighlightColor(Descendent, v62);
    DirectUI::Element::SetEdgeHighlightThickness(Descendent, v58, v58, v58, v58);
    if ( LOBYTE(pwLuminance[0]) )
      DirectUI::Element::SetContentAlign(a2, 0);
    goto LABEL_41;
  }
  v63 = *(struct DirectUI::Element **)(a1 + 496);
  if ( DirectUI::Element::GetParent(a2) == v63 )
  {
    v64 = DirectUI::Value::GetBool(a6);
    sub_1804A3CDC(a1, (_DWORD)a2, (_DWORD)a3, v65, *(_QWORD *)(a1 + 224), v64, a1 + 92, a1 + 72);
  }
  else if ( a2 == *(DirectUI::Element **)(a1 + 416) )
  {
    if ( a3 == (struct DirectUI::Element *)DirectUI::TouchSlider::IsPressedProp() )
    {
      v66 = DirectUI::Value::GetBool(a6);
      LOBYTE(v67) = *(_BYTE *)(a1 + 50);
      pwSaturation = v67;
      *(_BYTE *)(a1 + 49) = v66;
    }
    else
    {
      if ( a3 != (struct DirectUI::Element *)DirectUI::Element::KeyFocusedProp() )
        goto LABEL_41;
      v66 = *(_BYTE *)(a1 + 49);
      *(_BYTE *)(a1 + 50) = 0;
      pwSaturation = 0;
    }
    sub_1804A7194(
      v67,
      (unsigned int)&dword_1807593E0,
      a1 + 296,
      *(_DWORD *)(a1 + 100),
      *(_BYTE *)(a1 + 48),
      v66,
      pwSaturation);
  }
  else if ( a2 == *(DirectUI::Element **)(a1 + 432) )
  {
    if ( a3 == (struct DirectUI::Element *)DirectUI::TouchSlider::IsPressedProp() )
    {
      v68 = DirectUI::Value::GetBool(a6);
      LOBYTE(v69) = *(_BYTE *)(a1 + 53);
      pwSaturationa = v69;
      *(_BYTE *)(a1 + 52) = v68;
    }
    else
    {
      if ( a3 != (struct DirectUI::Element *)DirectUI::Element::KeyFocusedProp() )
        goto LABEL_41;
      v68 = *(_BYTE *)(a1 + 52);
      *(_BYTE *)(a1 + 53) = 0;
      pwSaturationa = 0;
    }
    sub_1804A7194(
      v69,
      (unsigned int)&dword_180759980,
      a1 + 312,
      *(_DWORD *)(a1 + 104),
      *(_BYTE *)(a1 + 51),
      v68,
      pwSaturationa);
  }
LABEL_41:
  Parent = (struct DirectUI::Element *)DirectUI::Element::SelectedProp();
  if ( a3 == Parent )
  {
    LOBYTE(Parent) = DirectUI::Value::GetBool(v6);
    if ( (_BYTE)Parent )
    {
      v43 = *(struct DirectUI::Element **)(a1 + 448);
      if ( DirectUI::Element::GetParent(a2) == v43 )
      {
        LOBYTE(Parent) = sub_1804A23AC(*(_DWORD **)(a1 + 184), (__int64)a2, &v79);
        if ( (_BYTE)Parent )
        {
          v45 = v79;
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BD8(RegHandle, &stru_1806596C0, v79);
          v46 = *(_QWORD *)(a1 + 200);
          *(_DWORD *)(a1 + 120) = v45;
          sub_1804A6888(a1, v44, v45, v46, (__int64)&dword_1807593E0);
          if ( *(_BYTE *)(a1 + 44) || (qword_18075F640 & 8) == 0 )
            goto LABEL_103;
          v47 = (const EVENT_DESCRIPTOR *)&unk_180658B70;
          goto LABEL_50;
        }
      }
      else
      {
        v70 = *(struct DirectUI::Element **)(a1 + 464);
        if ( DirectUI::Element::GetParent(a2) == v70 )
        {
          LOBYTE(Parent) = sub_1804A23AC(*(_DWORD **)(a1 + 192), (__int64)a2, &v79);
          if ( (_BYTE)Parent )
          {
            v72 = v79;
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E4BD8(RegHandle, &stru_18065B8E0, v79);
            v73 = *(_QWORD *)(a1 + 208);
            *(_DWORD *)(a1 + 124) = v72;
            sub_1804A6888(a1, v71, v72, v73, (__int64)&dword_180759980);
            if ( *(_BYTE *)(a1 + 44) || (qword_18075F640 & 8) == 0 )
              goto LABEL_103;
            v47 = (const EVENT_DESCRIPTOR *)&unk_180658C50;
LABEL_50:
            sub_1800E4BC4(RegHandle, v47);
LABEL_103:
            LOBYTE(Parent) = KillTimer(*(HWND *)(a1 + 32), 1uLL);
          }
        }
        else
        {
          v74 = *(struct DirectUI::Element **)(a1 + 480);
          if ( DirectUI::Element::GetParent(a2) != v74 || *(_BYTE *)(a1 + 44) )
          {
            v75 = *(struct DirectUI::Element **)(a1 + 496);
            Parent = DirectUI::Element::GetParent(a2);
            if ( Parent == v75 )
            {
              LOBYTE(Parent) = sub_1804A23AC(*(_DWORD **)(a1 + 224), (__int64)a2, &v79);
              if ( (_BYTE)Parent )
              {
                sub_1804A6958(
                  a1,
                  *(unsigned int *)(a1 + 4LL * (unsigned int)v79 + 504),
                  *(unsigned int *)(a1 + 4LL * (unsigned int)v79 + 524));
                (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 496) + 360LL))(*(_QWORD *)(a1 + 496), 0LL);
                goto LABEL_103;
              }
            }
          }
          else
          {
            LOBYTE(Parent) = sub_1804A23AC(*(_DWORD **)(a1 + 216), (__int64)a2, &v79);
            if ( (_BYTE)Parent && *(_DWORD *)(a1 + 128) != v79 )
            {
              *(_DWORD *)(a1 + 128) = v79;
              LOBYTE(Parent) = sub_1804A66CC(a1);
            }
          }
        }
      }
    }
  }
  return (char)Parent;
}

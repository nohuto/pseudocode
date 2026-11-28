/*
 * XREFs of sub_180331014 @ 0x180331014
 * Callers:
 *     sub_18030A4F8 @ 0x18030A4F8 (sub_18030A4F8.c)
 *     sub_18030A8F8 @ 0x18030A8F8 (sub_18030A8F8.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_180325860 @ 0x180325860 (sub_180325860.c)
 *     sub_1803258D0 @ 0x1803258D0 (sub_1803258D0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18032DA40 @ 0x18032DA40 (sub_18032DA40.c)
 *     sub_18032DD4C @ 0x18032DD4C (sub_18032DD4C.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_180332044 @ 0x180332044 (sub_180332044.c)
 *     sub_1803320C4 @ 0x1803320C4 (sub_1803320C4.c)
 *     sub_180332464 @ 0x180332464 (sub_180332464.c)
 *     sub_180332998 @ 0x180332998 (sub_180332998.c)
 *     sub_180332B3C @ 0x180332B3C (sub_180332B3C.c)
 *     sub_180332D78 @ 0x180332D78 (sub_180332D78.c)
 *     sub_1803330BC @ 0x1803330BC (sub_1803330BC.c)
 *     sub_180333404 @ 0x180333404 (sub_180333404.c)
 *     sub_180562984 @ 0x180562984 (sub_180562984.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_180331014(__int64 a1, int a2, float a3, char a4, char a5)
{
  __int64 v7; // rax
  DirectUI::Element *v8; // rsi
  __int64 v9; // rax
  char v10; // cl
  DirectUI::Element *v11; // r14
  DirectUI::Element *v12; // rcx
  DirectUI::Element *v13; // rcx
  __int64 v14; // rcx
  DirectUI::Element *v15; // rcx
  char v16; // al
  const unsigned __int16 *v17; // rdx
  DirectUI::Element *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // ebx
  const unsigned __int16 *v23; // rdx
  DirectUI::Element *v24; // rax
  __int64 v25; // r8
  DirectUI::Element *v26; // rcx
  DirectUI::Element *v27; // rcx
  unsigned int v28; // edx
  __int64 result; // rax
  unsigned int v30; // ebx
  __int64 v31; // rdx
  _OWORD v32[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v33; // [rsp+50h] [rbp-28h] BYREF
  __int128 v34; // [rsp+60h] [rbp-18h]
  const WCHAR *v35; // [rsp+B0h] [rbp+38h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+40h] BYREF
  float v37; // [rsp+C0h] [rbp+48h] BYREF
  char v38; // [rsp+C8h] [rbp+50h] BYREF

  v38 = a4;
  v37 = a3;
  v7 = sub_18032F3A8((DirectUI::Element *)a1);
  v8 = (DirectUI::Element *)sub_18032DA40(v7);
  v9 = sub_18032F3F8((DirectUI::Element *)a1);
  v10 = *(_BYTE *)(a1 + 577);
  *(_DWORD *)(a1 + 600) = a2;
  v11 = (DirectUI::Element *)v9;
  if ( v10 )
  {
    if ( v38 )
    {
      if ( !DirectUI::Element::GetVisible(v8) || DirectUI::Element::GetLayoutPos(v8) == -3 )
      {
        v13 = *(DirectUI::Element **)(a1 + 432);
        if ( !v13
          || !DirectUI::Element::GetVisible(v13)
          || DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(a1 + 432)) == -3 )
        {
          goto LABEL_11;
        }
        v12 = *(DirectUI::Element **)(a1 + 432);
      }
      else
      {
        v12 = v8;
      }
      DirectUI::Element::SetVisible(v12, 0);
LABEL_11:
      *(_BYTE *)(a1 + 577) = 0;
      sub_180332464(a1, 0LL);
      v14 = *(_QWORD *)(a1 + 312);
      *(_BYTE *)(a1 + 581) = 0;
      sub_1805A43A8(v14, 0LL);
      v15 = *(DirectUI::Element **)(a1 + 368);
      if ( v15 )
        DirectUI::Element::SetVisible(v15, 0);
      sub_180333404(a1);
      goto LABEL_40;
    }
    goto LABEL_16;
  }
  if ( v38 )
  {
LABEL_16:
    if ( !a5 )
      goto LABEL_40;
  }
  *(_QWORD *)&v32[0] = v8;
  DWORD2(v32[0]) = 0;
  DirectUI::Element::StartDefer(v8, (unsigned int *)v32 + 2);
  if ( v37 >= 0.99900001 )
  {
    if ( (unsigned __int8)sub_180562984() )
    {
      v22 = 4260;
      v23 = L"ReducedViewHeaderContainer";
    }
    else
    {
      v22 = 4101;
      v23 = L"NormalViewHeaderContainer";
    }
    DirectUI::Element::SetClass(v11, v23);
    DirectUI::Element::SetContentAlign(v8, 16);
    v24 = (DirectUI::Element *)sub_18032F3F8((DirectUI::Element *)a1);
    DirectUI::Element::SetActive(v24, 8);
    v33 = 0uLL;
    *(_QWORD *)&v34 = 0LL;
    if ( sub_1800C6650((HMODULE)&_ImageBase, v22, v25, &v35, &v36)
      && (int)sub_1800C58B0((__int64)&v33, (__int64)v35, (unsigned __int16)v36) >= 0 )
    {
      DirectUI::Element::SetFont(v8, (const unsigned __int16 *)v33);
    }
    *(_BYTE *)(a1 + 581) = 0;
    sub_180332464(a1, 0LL);
    sub_1805A43A8(*(_QWORD *)(a1 + 312), 0LL);
    v26 = *(DirectUI::Element **)(a1 + 368);
    if ( v26 )
      DirectUI::Element::SetVisible(v26, 0);
    v27 = *(DirectUI::Element **)(a1 + 568);
    if ( v27 )
    {
      DirectUI::Element::Destroy(v27, 1);
      *(_QWORD *)(a1 + 568) = 0LL;
    }
  }
  else
  {
    v16 = sub_180562984();
    v17 = L"ReducedViewHeaderContainer";
    if ( !v16 )
      v17 = L"SummaryViewHeaderContainer";
    DirectUI::Element::SetClass(v11, v17);
    DirectUI::Element::SetContentAlign(v8, 16);
    v18 = (DirectUI::Element *)sub_18032F3F8((DirectUI::Element *)a1);
    DirectUI::Element::SetActive(v18, 9);
    v33 = 0uLL;
    *(_QWORD *)&v34 = 0LL;
    if ( sub_1800C6650((HMODULE)&_ImageBase, 0x1009u, v19, &v35, &v36)
      && (int)sub_1800C58B0((__int64)&v33, (__int64)v35, (unsigned __int16)v36) >= 0 )
    {
      DirectUI::Element::SetFont(v8, (const unsigned __int16 *)v33);
    }
    v21 = *(_QWORD *)(a1 + 312);
    LOBYTE(v20) = *(_BYTE *)(a1 + 584) == 0;
    *(_BYTE *)(a1 + 581) = 1;
    sub_1805A43A8(v21, v20);
  }
  sub_1800C57DC((__int64)&v33);
  sub_1803330BC(a1);
  if ( *(_BYTE *)(a1 + 581) || !*(_BYTE *)(a1 + 584) )
  {
    sub_1803320C4(a1);
  }
  else
  {
    sub_180332044(a1);
    sub_180332B3C(a1, 0LL);
  }
  sub_180332D78(a1);
  sub_180332998(a1);
  sub_180333404(a1);
  v28 = DWORD2(v32[0]);
  *(_BYTE *)(a1 + 577) = 1;
  if ( v28 )
    DirectUI::Element::EndDefer(*(DirectUI::Element **)&v32[0], v28);
LABEL_40:
  *(_QWORD *)&v33 = a1;
  *((_QWORD *)&v33 + 1) = &v37;
  *(_QWORD *)&v34 = &v38;
  *((_QWORD *)&v34 + 1) = &a5;
  result = 1LL;
  v32[0] = v33;
  v32[1] = v34;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v30 = 0;
    do
    {
      if ( v30 >= *(_DWORD *)(a1 + 220) )
        break;
      v31 = *(_QWORD *)(a1 + 232) + 16LL * v30;
      if ( *(_DWORD *)v31 == 1 )
        result = sub_18032DD4C((__int64)v32, v31 + 4, (__int64 *)(v31 + 8));
      ++v30;
    }
    while ( (_DWORD)result );
  }
  return result;
}

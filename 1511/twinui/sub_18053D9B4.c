/*
 * XREFs of sub_18053D9B4 @ 0x18053D9B4
 * Callers:
 *     sub_18053ABA4 @ 0x18053ABA4 (sub_18053ABA4.c)
 * Callees:
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_18053E40C @ 0x18053E40C (sub_18053E40C.c)
 *     sub_18053E47C @ 0x18053E47C (sub_18053E47C.c)
 *     sub_18053E4EC @ 0x18053E4EC (sub_18053E4EC.c)
 *     sub_18053EC20 @ 0x18053EC20 (sub_18053EC20.c)
 */

__int64 __fastcall sub_18053D9B4(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  __int64 v29; // rcx
  unsigned __int16 v30; // ax
  struct DirectUI::Element *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx

  v4 = StrToID(L"idTransportControls");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = 0;
  *(_QWORD *)(a1 + 8) = Descendent;
  if ( Descendent )
  {
    v7 = StrToID(L"idPrevious");
    v8 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 8), v7);
    *(_QWORD *)(a1 + 40) = sub_1802AD7D0((__int64)v8);
    v9 = StrToID(L"idPlayPause");
    v10 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 8), v9);
    *(_QWORD *)(a1 + 48) = sub_1802AD7D0((__int64)v10);
    v11 = StrToID(L"idNext");
    v12 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 8), v11);
    *(_QWORD *)(a1 + 56) = sub_1802AD7D0((__int64)v12);
    v13 = StrToID(L"idSwitcher");
    v14 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 8), v13);
    *(_QWORD *)(a1 + 64) = sub_1802AD7D0((__int64)v14);
    v15 = StrToID(L"idArtistName");
    *(_QWORD *)(a1 + 16) = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 8), v15);
    v16 = StrToID(L"idStreamName");
    *(_QWORD *)(a1 + 24) = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 8), v16);
    v17 = StrToID(L"idAlbumArt");
    *(_QWORD *)(a1 + 32) = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 8), v17);
  }
  v18 = *(DirectUI::Element **)(a1 + 8);
  if ( v18
    && *(_QWORD *)(a1 + 40)
    && *(_QWORD *)(a1 + 48)
    && *(_QWORD *)(a1 + 56)
    && *(_QWORD *)(a1 + 64)
    && *(_QWORD *)(a1 + 32)
    && *(_QWORD *)(a1 + 16)
    && *(_QWORD *)(a1 + 24) )
  {
    DirectUI::Element::SetLayoutPos(v18, -3);
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 32), -3);
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 64), -3);
    sub_18053E47C(a1, 0LL);
    LOBYTE(v19) = 1;
    sub_18053E4EC(a1, 0LL, v19);
    sub_18053E40C(a1, 0LL);
    sub_18053EC20(v20, *(_QWORD *)(a1 + 40));
    sub_18053EC20(v21, *(_QWORD *)(a1 + 48));
    sub_18053EC20(v22, *(_QWORD *)(a1 + 56));
    sub_18053EC20(v23, *(_QWORD *)(a1 + 64));
    v24 = StrToID(L"Glyph");
    v25 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 40), v24);
    sub_18053EC20(v26, v25);
    v27 = StrToID(L"Glyph");
    v28 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 48), v27);
    sub_18053EC20(v29, v28);
    v30 = StrToID(L"Glyph");
    v31 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 56), v30);
    sub_18053EC20(v32, v31);
    sub_18053EC20(v33, *(_QWORD *)(a1 + 16));
    sub_18053EC20(v34, *(_QWORD *)(a1 + 24));
    sub_18053EC20(v35, *(_QWORD *)(a1 + 32));
    DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 40), (struct DirectUI::IElementListener *)a1);
    DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 48), (struct DirectUI::IElementListener *)a1);
    DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 56), (struct DirectUI::IElementListener *)a1);
    DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 64), (struct DirectUI::IElementListener *)a1);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}

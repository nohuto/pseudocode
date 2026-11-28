/*
 * XREFs of sub_1803BC000 @ 0x1803BC000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_1802CC3D8 @ 0x1802CC3D8 (sub_1802CC3D8.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_1803BC000(__int64 a1)
{
  DirectUI::Element *v2; // rdi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  __int64 v21; // rax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  __int64 v24; // rax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  __int64 v27; // rax
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rax
  __int64 v30; // rax
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  unsigned __int16 v33; // ax
  struct DirectUI::Element *v34; // rax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // rbx
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rax
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // rax
  unsigned __int16 v41; // ax

  v2 = (DirectUI::Element *)(a1 - 384);
  v3 = StrToID(L"Thumbnail");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  GsDriverEntry_0(a1 + 56, Descendent);
  v5 = StrToID(L"ThumbnailBackground");
  v6 = DirectUI::Element::FindDescendent(v2, v5);
  GsDriverEntry_0(a1 + 72, v6);
  v7 = StrToID(L"FolderNameOverlay");
  v8 = DirectUI::Element::FindDescendent(v2, v7);
  GsDriverEntry_0(a1 + 88, v8);
  v9 = StrToID(L"FolderBackground");
  v10 = DirectUI::Element::FindDescendent(v2, v9);
  GsDriverEntry_0(a1 + 104, v10);
  v11 = StrToID(L"FolderGhost");
  v12 = DirectUI::Element::FindDescendent(v2, v11);
  GsDriverEntry_0(a1 + 152, v12);
  v13 = StrToID(L"FileName");
  v14 = DirectUI::Element::FindDescendent(v2, v13);
  v15 = sub_1802AD79C((__int64)v14);
  sub_1804A20A8(a1 + 200, v15);
  v16 = StrToID(L"Prop1");
  v17 = DirectUI::Element::FindDescendent(v2, v16);
  v18 = sub_1802AD79C((__int64)v17);
  sub_1804A20A8(a1 + 216, v18);
  v19 = StrToID(L"Prop2");
  v20 = DirectUI::Element::FindDescendent(v2, v19);
  v21 = sub_1802AD79C((__int64)v20);
  sub_1804A20A8(a1 + 232, v21);
  v22 = StrToID(L"Prop1Name");
  v23 = DirectUI::Element::FindDescendent(v2, v22);
  v24 = sub_1802AD79C((__int64)v23);
  sub_1804A20A8(a1 + 248, v24);
  v25 = StrToID(L"Prop2Name");
  v26 = DirectUI::Element::FindDescendent(v2, v25);
  v27 = sub_1802AD79C((__int64)v26);
  sub_1804A20A8(a1 + 264, v27);
  v28 = StrToID(L"ContentProp");
  v29 = DirectUI::Element::FindDescendent(v2, v28);
  v30 = sub_1802AD79C((__int64)v29);
  sub_1804A20A8(a1 + 280, v30);
  v31 = StrToID(L"SelectionCheck");
  v32 = DirectUI::Element::FindDescendent(v2, v31);
  GsDriverEntry_0(a1 + 136, v32);
  v33 = StrToID(L"MouseHoverVisual");
  v34 = DirectUI::Element::FindDescendent(v2, v33);
  GsDriverEntry_0(a1 + 184, v34);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v35 = StrToID(L"CheckmarkGlyph");
    v36 = DirectUI::Element::FindDescendent(v2, v35);
    v37 = StrToID(L"TriangleGlyph");
    v38 = DirectUI::Element::FindDescendent(v2, v37);
    sub_1802CC3D8(v38, v36);
  }
  v39 = StrToID(L"PhotoSelection");
  v40 = DirectUI::Element::FindDescendent(v2, v39);
  if ( !v40 )
  {
    v41 = StrToID(L"ListSelection");
    v40 = DirectUI::Element::FindDescendent(v2, v41);
  }
  GsDriverEntry_0(a1 + 120, v40);
  return sub_1803BE854(v2);
}

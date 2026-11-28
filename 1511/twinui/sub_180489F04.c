/*
 * XREFs of sub_180489F04 @ 0x180489F04
 * Callers:
 *     sub_18048A37C @ 0x18048A37C (sub_18048A37C.c)
 * Callees:
 *     sub_180469614 @ 0x180469614 (sub_180469614.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804887F0 @ 0x1804887F0 (sub_1804887F0.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_180489F04(__int64 a1, DirectUI::Element *a2, int a3)
{
  DirectUI::Element *v6; // rdi
  int v7; // ebx
  DirectUI::Element *v8; // rbp
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  DirectUI::Element *v23; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  v7 = sub_180548304((unsigned int)&stru_18075D910, (unsigned int)L"locationbar", 0, (_DWORD)a2, 0LL, (__int64)&v23);
  if ( v7 < 0 )
  {
LABEL_8:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_9;
  }
  v8 = v23;
  if ( v23 )
  {
    if ( (unsigned int)sub_1804887F0((__int64)v23) )
      v6 = v8;
    v8 = v23;
  }
  if ( !v6 )
  {
    v7 = -2147467259;
    DirectUI::Element::Destroy(v8, 1);
    goto LABEL_8;
  }
LABEL_9:
  if ( a1 )
    v9 = a1 + 40;
  else
    v9 = 0LL;
  v7 = sub_180469614(a1 + 72, v6, v9);
  if ( v7 < 0 )
    goto LABEL_21;
  v10 = StrToID(L"LabelContainer");
  Descendent = DirectUI::Element::FindDescendent(v6, v10);
  v7 = GsDriverEntry_0(a1 + 152, Descendent);
  if ( v7 < 0 )
    goto LABEL_21;
  v12 = StrToID(L"ScopeTitleWrapper");
  v13 = DirectUI::Element::FindDescendent(v6, v12);
  v7 = GsDriverEntry_0(a1 + 280, v13);
  if ( v7 < 0 )
    goto LABEL_21;
  v14 = StrToID(L"ScopeTitle");
  v15 = DirectUI::Element::FindDescendent(v6, v14);
  v7 = GsDriverEntry_0(a1 + 104, v15);
  if ( v7 < 0 )
    goto LABEL_21;
  v16 = *(DirectUI::Element **)(a1 + 112);
  v17 = StrToID(L"ScopeText");
  v18 = DirectUI::Element::FindDescendent(v16, v17);
  v7 = GsDriverEntry_0(a1 + 120, v18);
  if ( v7 < 0 )
    goto LABEL_21;
  v19 = *(DirectUI::Element **)(a1 + 112);
  v20 = StrToID(L"ScopeGlyph");
  v21 = DirectUI::Element::FindDescendent(v19, v20);
  v7 = GsDriverEntry_0(a1 + 136, v21);
  if ( v7 < 0 )
    goto LABEL_21;
  if ( a3 == 3 )
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 112), 0);
  v7 = DirectUI::Element::Add(a2, v6);
  if ( v7 < 0 )
LABEL_21:
    DirectUI::Element::Destroy(v6, 0);
  return (unsigned int)v7;
}

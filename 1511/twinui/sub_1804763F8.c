/*
 * XREFs of sub_1804763F8 @ 0x1804763F8
 * Callers:
 *     sub_18046D544 @ 0x18046D544 (sub_18046D544.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180302C78 @ 0x180302C78 (sub_180302C78.c)
 *     sub_180309A40 @ 0x180309A40 (sub_180309A40.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_18046D264 @ 0x18046D264 (sub_18046D264.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804763F8(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // r15
  int VScrollbar; // esi
  __int64 v8; // rax
  int Active; // eax
  _DWORD *Children; // rax
  _DWORD *v11; // r14
  __int64 v12; // rbp
  _DWORD *v13; // rbx
  DirectUI::Element *v14; // rbx
  int v15; // eax
  struct DirectUI::Element *v17; // [rsp+60h] [rbp+8h] BYREF
  DirectUI::Value *v18; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = a1 + 192;
  if ( !a1 )
    v3 = 0LL;
  v4 = StrToID(L"Suggestions");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
  v6 = (DirectUI::Element *)sub_180302C78((__int64)Descendent);
  VScrollbar = -2147467259;
  if ( !*(_DWORD *)(a1 + 224) )
  {
    sub_180459368(a1 + 200);
    *(_QWORD *)(a1 + 216) = v3;
    VScrollbar = sub_18046D264(a1 + 200, v6);
    if ( VScrollbar < 0 )
      *(_QWORD *)(a1 + 216) = 0LL;
  }
  if ( VScrollbar >= 0 )
  {
    v8 = sub_180309A40(a1);
    VScrollbar = sub_1804A20A8(a1 + 232, v8);
    if ( VScrollbar >= 0 )
    {
      VScrollbar = DirectUI::TouchScrollViewer::GetVScrollbar(*(DirectUI::TouchScrollViewer **)(a1 + 240), &v17);
      if ( VScrollbar >= 0 )
      {
        Active = DirectUI::Element::GetActive(v17);
        DirectUI::Element::SetActive(v17, Active | 4);
        v18 = 0LL;
        Children = (_DWORD *)DirectUI::Element::GetChildren(v17, &v18);
        v11 = Children;
        if ( Children )
        {
          VScrollbar = 0;
          if ( (*Children & 0xFFFFFFF) != 0 )
          {
            v12 = *Children & 0xFFFFFFF;
            do
            {
              if ( (*v11 & 0x10000000) != 0 )
                v13 = (_DWORD *)*((_QWORD *)v11 + 1);
              else
                v13 = v11 + 2;
              v14 = *(DirectUI::Element **)&v13[v2];
              v15 = DirectUI::Element::GetActive(v14);
              DirectUI::Element::SetActive(v14, v15 | 4);
              v2 += 2LL;
              --v12;
            }
            while ( v12 );
          }
        }
        else
        {
          VScrollbar = -2147467259;
        }
        sub_18021A9A4(&v18);
      }
    }
  }
  return (unsigned int)VScrollbar;
}

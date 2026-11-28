/*
 * XREFs of sub_1804A49F4 @ 0x1804A49F4
 * Callers:
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_18046D264 @ 0x18046D264 (sub_18046D264.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804A1B80 @ 0x1804A1B80 (sub_1804A1B80.c)
 *     sub_1804A1BB4 @ 0x1804A1BB4 (sub_1804A1BB4.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 *     sub_1804A560C @ 0x1804A560C (sub_1804A560C.c)
 *     sub_1804A5A70 @ 0x1804A5A70 (sub_1804A5A70.c)
 *     sub_1804A7194 @ 0x1804A7194 (sub_1804A7194.c)
 *     sub_1804A7374 @ 0x1804A7374 (sub_1804A7374.c)
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 */

__int64 __fastcall sub_1804A49F4(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  DirectUI::Element *v4; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rax
  int v12; // eax
  int v13; // edi
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  DirectUI::Element *Parent; // rax
  LPVOID v19; // rax
  LPVOID v20; // rdx
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdi
  DirectUI::Element *v29; // rbx
  __int64 v30; // rcx
  DirectUI::Element *v31; // rbx
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // rax
  DirectUI::Element *v34; // rax
  int v35; // edx
  int v36; // ecx
  DirectUI::Element *v37; // rbx
  unsigned __int16 v38; // ax
  DirectUI::Element *v39; // rax
  int v40; // ecx
  int v41; // ebx
  int Height; // edi
  int v43; // esi
  int Width; // eax
  int v45; // eax
  _QWORD v47[2]; // [rsp+50h] [rbp-28h] BYREF

  v4 = *(DirectUI::Element **)(a1 + 240);
  v9 = StrToID(*(_QWORD *)(a2 + 96));
  Descendent = DirectUI::Element::FindDescendent(v4, v9);
  v11 = (DirectUI::Element *)sub_1804A1B80((__int64)Descendent);
  v12 = sub_1804A20A8(*(_QWORD *)(a2 + 32), v11);
  v13 = v12;
  if ( a4 == 2 )
  {
    v14 = *(DirectUI::Element **)(a1 + 240);
    v15 = StrToID(*(_QWORD *)(a2 + 88));
    v16 = DirectUI::Element::FindDescendent(v14, v15);
    if ( v16 )
      v13 = DirectUI::Element::SetLayoutPos(v16, -3);
    if ( v13 >= 0 )
    {
      Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(*(_QWORD *)(a2 + 32) + 8LL));
      return (unsigned int)DirectUI::Element::SetLayoutPos(Parent, -3);
    }
  }
  else
  {
    if ( v12 >= 0 )
    {
      v19 = sub_180056694(0x18uLL);
      **(_QWORD **)(a2 + 64) = v19;
      if ( v19 && (v20 = sub_180056694(0x18uLL), (**(_QWORD **)(a2 + 72) = v20) != 0LL) )
      {
        v13 = sub_1804A5A70(
                a1,
                *(_QWORD *)(a2 + 8),
                *(_QWORD *)(a2 + 32),
                **(_QWORD **)(a2 + 64),
                (__int64)v20,
                a3,
                *(_QWORD *)(a2 + 80),
                a4,
                *(_DWORD *)(a2 + 20));
        if ( v13 >= 0 )
        {
          v21 = *(DirectUI::Element **)(a1 + 240);
          v22 = StrToID(*(_QWORD *)(a2 + 112));
          v23 = DirectUI::Element::FindDescendent(v21, v22);
          v13 = GsDriverEntry_0(*(_QWORD *)(a2 + 48), v23);
          if ( v13 >= 0 )
          {
            v24 = *(DirectUI::Element **)(a1 + 240);
            v25 = StrToID(*(_QWORD *)(a2 + 104));
            v26 = DirectUI::Element::FindDescendent(v24, v25);
            v27 = sub_1804A1BB4((__int64)v26);
            v28 = *(_QWORD *)(a2 + 40);
            v29 = (DirectUI::Element *)v27;
            sub_1801489A4(v28);
            v13 = sub_18046D264(v28, v29);
          }
        }
      }
      else
      {
        v13 = -2147024882;
      }
    }
    if ( v13 >= 0 )
    {
      v30 = *(_QWORD *)(a2 + 120);
      v47[1] = 0LL;
      v31 = *(DirectUI::Element **)(a1 + 240);
      v47[0] = off_180612C68;
      v32 = StrToID(v30);
      v33 = DirectUI::Element::FindDescendent(v31, v32);
      v34 = (DirectUI::Element *)sub_1804D48AC(v33);
      v13 = GsDriverEntry_0((__int64)v47, v34);
      if ( v13 >= 0 )
        v13 = sub_1804A560C(a1, v35, *(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48), (__int64)v47, *(_QWORD *)(a2 + 8), a4);
      v47[0] = off_180612C68;
      sub_1801489A4((__int64)v47);
      if ( v13 >= 0 )
      {
        DirectUI::TouchSlider::SetThumbValue(
          *(DirectUI::TouchSlider **)(*(_QWORD *)(a2 + 40) + 8LL),
          *(_DWORD *)(a2 + 16),
          0,
          1);
        v13 = sub_1804A7374(
                v36,
                *(_QWORD *)(a2 + 32),
                **(_QWORD **)(a2 + 64),
                *(_QWORD *)(a2 + 8),
                *(_DWORD *)(a2 + 16));
        if ( v13 >= 0 )
        {
          v37 = *(DirectUI::Element **)(a1 + 240);
          v38 = StrToID(*(_QWORD *)(a2 + 128));
          v39 = DirectUI::Element::FindDescendent(v37, v38);
          v13 = GsDriverEntry_0(*(_QWORD *)(a2 + 56), v39);
          if ( v13 >= 0 )
          {
            v13 = sub_1804A7194(v40, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 56), *(_DWORD *)(a2 + 16), 0, 0, 0);
            if ( v13 >= 0 )
            {
              if ( *(_DWORD *)(a1 + 24) == 140 )
                v13 = DirectUI::Element::SetX(*(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL), 3);
              if ( v13 >= 0 && a4 == 1 )
              {
                v13 = DirectUI::Element::SetEnabled(*(DirectUI::Element **)(*(_QWORD *)(a2 + 40) + 8LL), 0);
                if ( v13 >= 0 )
                {
                  v13 = DirectUI::Element::SetEnabled(*(DirectUI::Element **)(*(_QWORD *)(a2 + 32) + 8LL), 0);
                  if ( v13 >= 0 )
                  {
                    v41 = *(_DWORD *)(a1 + 24);
                    Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL));
                    v43 = *(_DWORD *)(a1 + 24);
                    Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL));
                    DirectUI::Element::SetEdgeHighlightThickness(
                      *(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL),
                      v43 * Width / 100,
                      v41 * Height / 100,
                      0,
                      0);
                    v13 = v45;
                    if ( v45 >= 0 )
                      return (unsigned int)DirectUI::Element::SetEdgeHighlightColor(
                                             *(DirectUI::Element **)(*(_QWORD *)(a2 + 56) + 8LL),
                                             0x99FFFFFF);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v13;
}

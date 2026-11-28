/*
 * XREFs of sub_180319020 @ 0x180319020
 * Callers:
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_180321420 @ 0x180321420 (sub_180321420.c)
 *     sub_180321540 @ 0x180321540 (sub_180321540.c)
 *     sub_180321700 @ 0x180321700 (sub_180321700.c)
 *     sub_180321CFC @ 0x180321CFC (sub_180321CFC.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_180321DC0 @ 0x180321DC0 (sub_180321DC0.c)
 *     sub_180321E98 @ 0x180321E98 (sub_180321E98.c)
 *     sub_180328DCC @ 0x180328DCC (sub_180328DCC.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 *     sub_1804D48AC @ 0x1804D48AC (sub_1804D48AC.c)
 */

__int64 __fastcall sub_180319020(__int64 a1, __int64 a2, __int64 a3)
{
  DirectUI::Element *v3; // rdi
  __int64 v5; // rcx
  int v6; // esi
  struct DirectUI::IElementListener *v7; // rdx
  bool v8; // zf
  unsigned int v9; // r14d
  DirectUI::Element **v10; // r12
  DirectUI::Element **v11; // rdi
  DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rax
  const unsigned __int16 *v14; // r15
  DirectUI::TouchScrollViewer *v15; // rax
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rax
  bool v19; // bl
  DirectUI::TouchScrollViewer *v20; // rax
  DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // rbx
  __int64 v23; // rax
  __int64 *v24; // rax
  DirectUI::Element *v25; // rcx
  __int64 v26; // rbx
  __int128 v28[4]; // [rsp+20h] [rbp-48h] BYREF
  DirectUI::Element *v29; // [rsp+70h] [rbp+8h] BYREF
  DirectUI::Element *v30; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0LL;
  v6 = sub_180328DCC(a1, a2, a3, &v29);
  if ( v6 < 0 )
    DirectUI::Element::Destroy(v29, 0);
  else
    v3 = v29;
  if ( v6 >= 0 )
  {
    sub_1801489A4(a1 + 360);
    v6 = -2147024809;
    if ( v3 )
    {
      *(_QWORD *)(a1 + 368) = v3;
      v6 = DirectUI::Element::AddListener(v3, (struct DirectUI::IElementListener *)(a1 + 360));
      if ( v6 < 0 )
        *(_QWORD *)(a1 + 368) = 0LL;
    }
    if ( v6 >= 0 )
    {
      v7 = (struct DirectUI::IElementListener *)(a1 + 152);
      if ( !a1 )
        v7 = 0LL;
      DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 368), v7);
    }
  }
  v8 = (*(_DWORD *)(a1 + 208) & 0x400) == 0;
  v9 = 0;
  LODWORD(v29) = 2;
  if ( v8 )
    LODWORD(v29) = 1;
  v10 = (DirectUI::Element **)(a1 + 320);
  v11 = (DirectUI::Element **)(a1 + 320);
  while ( v6 >= 0 )
  {
    v6 = sub_180321540(v5, &v30);
    if ( v6 >= 0 )
    {
      v12 = v30;
      *((_QWORD *)v30 + 24) = a1 + 16;
      sub_1801489A4((__int64)(v11 - 1));
      *v11 = v12;
      v6 = DirectUI::Element::AddListener(v12, (struct DirectUI::IElementListener *)(v11 - 1));
      if ( v6 >= 0 )
      {
        if ( v9 == *(_DWORD *)(a1 + 1016) )
        {
          v13 = (DirectUI::Element *)sub_180309E24(*((_QWORD *)*v11 + 27));
          DirectUI::Element::SetVisible(v13, 1);
        }
        *((_DWORD *)v12 + 164) = v9;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            *((_DWORD *)v12 + 51) = 1;
            v14 = L"LauncherAllApps";
            goto LABEL_29;
          }
        }
        else
        {
          *((_DWORD *)v12 + 51) = 0;
          v14 = L"LauncherStartScreen";
          if ( (*(_DWORD *)(a1 + 208) & 0x400) == 0 )
            v14 = 0LL;
          v6 = GsDriverEntry_0(a1 + 800, *v11);
          if ( v6 >= 0 )
            v6 = DirectUI::Element::AddListener(
                   *(DirectUI::Element **)(a1 + 808),
                   (struct DirectUI::IElementListener *)(a1 + 648));
          if ( v14 )
          {
LABEL_29:
            v15 = (DirectUI::TouchScrollViewer *)sub_180321D68(v12);
            DirectUI::TouchScrollViewer::TelemetrySetDescription(v15, v14);
          }
        }
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::AddListener(*v11, (struct DirectUI::IElementListener *)(a1 + 152));
          if ( v6 >= 0 )
          {
            v16 = (DirectUI::Element *)sub_180321DC0(*v11);
            v6 = DirectUI::Element::AddListener(v16, (struct DirectUI::IElementListener *)(a1 + 152));
            if ( v6 >= 0 )
            {
              v17 = (DirectUI::Element *)sub_180321D68(*v11);
              v6 = DirectUI::Element::AddListener(v17, (struct DirectUI::IElementListener *)(a1 + 152));
              if ( v6 >= 0 )
              {
                if ( (*(_BYTE *)(a1 + 208) & 0x10) != 0 )
                {
                  v18 = (DirectUI::Element *)sub_180321DC0(*v11);
                  v6 = DirectUI::Element::SetLayoutPos(v18, 9);
                }
                if ( v6 >= 0 )
                {
                  v19 = (*(_DWORD *)(a1 + 208) & 0x100) == 0;
                  v20 = (DirectUI::TouchScrollViewer *)sub_180321D68(*v11);
                  DirectUI::TouchScrollViewer::SetVirtualizeElements(v20, v19);
                  v6 = sub_180321E98(*v11, a1 + 96, a1 + 152);
                  if ( v6 >= 0 )
                  {
                    v21 = (DirectUI::Element *)sub_180321CFC(*v11);
                    v6 = DirectUI::Element::AddListener(v21, (struct DirectUI::IElementListener *)(a1 + 152));
                    if ( v6 >= 0 )
                    {
                      v22 = *v11;
                      v23 = sub_1804D48AC(*(_QWORD *)(a1 + 368));
                      GsDriverEntry_0((char *)v22 + 640, v23);
                      if ( (*(_DWORD *)(a1 + 208) & 0x400) != 0 )
                      {
                        v24 = &qword_1806B4A68;
                        if ( v9 )
                          v24 = (__int64 *)&xmmword_1806B4A78;
                        v25 = *v11;
                        v28[0] = *(_OWORD *)v24;
                        v6 = sub_180321700(v25, v28);
                        if ( v6 >= 0 )
                          v6 = sub_180321420(*v11);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_44;
      }
      *v11 = 0LL;
    }
LABEL_44:
    ++v9;
    v11 += 2;
    if ( v9 >= (unsigned int)v29 )
    {
      if ( v6 >= 0 )
      {
        if ( (*(_DWORD *)(a1 + 208) & 0x400) == 0
          || (v26 = *(_QWORD *)(*(_QWORD *)(a1 + 336) + 624LL),
              sub_1804A20A8(a1 + 1032, *((_QWORD *)*v10 + 78)),
              sub_1804A20A8(a1 + 1048, v26),
              DirectUI::Element::AddListener(
                *(DirectUI::Element **)(a1 + 1040),
                (struct DirectUI::IElementListener *)(a1 + 1024)),
              DirectUI::Element::AddListener(
                *(DirectUI::Element **)(a1 + 1056),
                (struct DirectUI::IElementListener *)(a1 + 1024)),
              (*(_DWORD *)(a1 + 208) & 0x400) == 0) )
        {
          DirectUI::Element::Insert(*v10, *(struct DirectUI::Element **)(a1 + 368), 0);
        }
      }
      return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}

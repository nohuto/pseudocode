/*
 * XREFs of sub_1803B0F08 @ 0x1803B0F08
 * Callers:
 *     sub_1803AF0C0 @ 0x1803AF0C0 (sub_1803AF0C0.c)
 *     sub_1803AF250 @ 0x1803AF250 (sub_1803AF250.c)
 *     sub_1803B04AC @ 0x1803B04AC (sub_1803B04AC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5A78 @ 0x1800C5A78 (sub_1800C5A78.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_1803AEE68 @ 0x1803AEE68 (sub_1803AEE68.c)
 *     sub_1803C150C @ 0x1803C150C (sub_1803C150C.c)
 *     sub_1803C19A4 @ 0x1803C19A4 (sub_1803C19A4.c)
 */

void __fastcall sub_1803B0F08(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::RichText *v4; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  const unsigned __int16 *ContentString; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  const unsigned __int16 *v12; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  struct DirectUI::Value *v18; // [rsp+78h] [rbp+28h] BYREF

  v2 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  v4 = (DirectUI::RichText *)sub_1802AD79C((__int64)Descendent);
  if ( v4 && DirectUI::RichText::GetTrimmedLineCount(v4)
    || *(_QWORD *)(a1 + 768)
    || sub_1803AEE68((DirectUI::Element **)(a1 + 784)) )
  {
    v5 = StrToID(L"ListTileDisplayName");
    v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
    if ( v6 )
    {
      v18 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      ContentString = DirectUI::Element::GetContentString(v6, &v18);
      if ( (int)sub_1800C58B0((__int64)&v12, (__int64)ContentString, 0xFFFFFFFFFFFFFFFFuLL) >= 0 )
      {
        if ( *(_QWORD *)(a1 + 768) )
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          sub_1800C57DC((__int64)&v15);
          v16 = -1LL;
          v17 = -1LL;
          if ( (int)sub_1803C150C(a1 + 768, &v15) >= 0 )
          {
            sub_1800C5BEC(&v12);
            if ( v13 >= 0x104 )
            {
              if ( v13 > 0x104 )
              {
                v13 = 260LL;
                *((_WORD *)v12 + 260) = 0;
              }
            }
            else
            {
              sub_1800C5A78((__int64 *)&v12, (__int64)L" ", v13 != 260);
            }
            sub_1800C5BEC(&v12);
            if ( v13 >= 0x104 )
            {
              if ( v13 > 0x104 )
              {
                v13 = 260LL;
                *((_WORD *)v12 + 260) = 0;
              }
            }
            else
            {
              v8 = 260 - v13;
              v9 = -1LL;
              do
                ++v9;
              while ( *(_WORD *)(v15 + 2 * v9) );
              if ( v8 >= v9 )
              {
                v8 = -1LL;
                do
                  ++v8;
                while ( *(_WORD *)(v15 + 2 * v8) );
              }
              sub_1800C5A78((__int64 *)&v12, v15, v8);
            }
          }
          sub_1800C57DC((__int64)&v15);
        }
        if ( sub_1803AEE68((DirectUI::Element **)(a1 + 784)) )
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          sub_1800C57DC((__int64)&v15);
          v16 = -1LL;
          v17 = -1LL;
          if ( (int)sub_1803C19A4(a1 + 784, &v15) >= 0 )
          {
            sub_1800C5BEC(&v12);
            if ( v13 >= 0x104 )
            {
              if ( v13 > 0x104 )
              {
                v13 = 260LL;
                *((_WORD *)v12 + 260) = 0;
              }
            }
            else
            {
              sub_1800C5A78((__int64 *)&v12, (__int64)L" ", v13 != 260);
            }
            sub_1800C5BEC(&v12);
            if ( v13 >= 0x104 )
            {
              if ( v13 > 0x104 )
              {
                v13 = 260LL;
                *((_WORD *)v12 + 260) = 0;
              }
            }
            else
            {
              v10 = 260 - v13;
              v11 = -1LL;
              do
                ++v11;
              while ( *(_WORD *)(v15 + 2 * v11) );
              if ( v10 >= v11 )
              {
                v10 = -1LL;
                do
                  ++v10;
                while ( *(_WORD *)(v15 + 2 * v10) );
              }
              sub_1800C5A78((__int64 *)&v12, v15, v10);
            }
          }
          sub_1800C57DC((__int64)&v15);
        }
        DirectUI::Element::SetAccDesc((DirectUI::Element *)a1, v12);
        DirectUI::Element::SetTooltip((DirectUI::Element *)a1, 1);
      }
      sub_1800C57DC((__int64)&v12);
      sub_18021A9A4(&v18);
    }
  }
  else
  {
    DirectUI::Element::SetAccDesc((DirectUI::Element *)a1, (const unsigned __int16 *)&pszDefault);
    DirectUI::Element::SetTooltip((DirectUI::Element *)a1, 0);
  }
}

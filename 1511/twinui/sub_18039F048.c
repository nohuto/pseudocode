/*
 * XREFs of sub_18039F048 @ 0x18039F048
 * Callers:
 *     sub_18039E560 @ 0x18039E560 (sub_18039E560.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18039E814 @ 0x18039E814 (sub_18039E814.c)
 *     sub_18039E8C0 @ 0x18039E8C0 (sub_18039E8C0.c)
 *     sub_18039E9A0 @ 0x18039E9A0 (sub_18039E9A0.c)
 *     sub_18039E9FC @ 0x18039E9FC (sub_18039E9FC.c)
 *     sub_18039EB64 @ 0x18039EB64 (sub_18039EB64.c)
 */

void __fastcall sub_18039F048(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v5; // eax
  DirectUI::Element *v6; // rcx
  bool Selected; // al
  DirectUI::Element *v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 (__fastcall ***v12)(); // rcx
  _BYTE v13[8]; // [rsp+30h] [rbp-28h] BYREF
  void *v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp+10h]
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 20);
  if ( v2 == 1 )
  {
    if ( !*(_BYTE *)(a1 + 40) && !*(_DWORD *)(a1 + 64) && !*(_BYTE *)(a1 + 119) )
    {
      v5 = DirectUI::Element::GetX(*(DirectUI::Element **)(a1 + 32));
      v6 = *(DirectUI::Element **)(a1 + 32);
      *(_DWORD *)(a1 + 44) = v5;
      *(_DWORD *)(a1 + 48) = DirectUI::Element::GetY(v6);
    }
  }
  else
  {
    if ( v2 == 4 )
    {
      if ( *(_BYTE *)(a2 + 8) || (*(_BYTE *)(a1 + 144) & 2) == 0 || *(_DWORD *)(a2 + 64) )
      {
        if ( (*(_BYTE *)(a1 + 144) & 1) == 0 || !*(_DWORD *)(a2 + 64) )
          return;
        if ( !*(_BYTE *)(a1 + 40) && (*(_BYTE *)(a2 + 60) & 1) != 0 && !*(_BYTE *)(a1 + 119) )
        {
          sub_18039EB64(a1);
          sub_18039E8C0(a1);
          v8 = *(DirectUI::Element **)(a1 + 32);
          v14 = off_18075D7A8;
          DirectUI::Element::FireEvent(v8, (struct DirectUI::Event *)v13, 1, 0);
          v16 = 0LL;
          LODWORD(v15) = 0;
          v10 = sub_18004C034(v9, 0);
          v11 = MulDiv(15, v10, 100);
          v12 = &off_18075D798;
          if ( *(_QWORD *)(a1 + 80) )
            v12 = *(__int64 (__fastcall ****)())(a1 + 80);
          HIDWORD(v15) = v11;
          sub_18039E814(&v16, *(_QWORD *)(a1 + 32), 3u, v15, (__int64)v12[1], a1 + 124);
          *(_BYTE *)(a1 + 119) = 1;
          sub_1801F49F0(&v16);
        }
      }
      else
      {
        Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
        sub_18039E9A0(a1, !Selected, 0);
      }
      *(_BYTE *)(a2 + 8) = 1;
      return;
    }
    if ( (v2 == 5 || v2 == 2) && !*(_BYTE *)(a1 + 41) )
      sub_18039E9FC(a1, 1, 0);
  }
}

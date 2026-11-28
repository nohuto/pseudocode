/*
 * XREFs of sub_180520540 @ 0x180520540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1805203FC @ 0x1805203FC (sub_1805203FC.c)
 *     sub_180520A64 @ 0x180520A64 (sub_180520A64.c)
 *     sub_180520AB0 @ 0x180520AB0 (sub_180520AB0.c)
 *     sub_180520B48 @ 0x180520B48 (sub_180520B48.c)
 *     sub_180521058 @ 0x180521058 (sub_180521058.c)
 *     sub_180521858 @ 0x180521858 (sub_180521858.c)
 */

void __fastcall sub_180520540(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  unsigned __int16 ID; // ax
  __int64 (*v7)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && !*(_BYTE *)(a2 + 16) )
  {
    if ( *(_DWORD *)(a2 + 20) == 1 )
    {
      v7 = DirectUI::TouchScrollViewer::ManipulationStarted;
      if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v7) )
      {
        *(_BYTE *)(a1 + 209) = 0;
      }
      else
      {
        v7 = DirectUI::TouchScrollViewer::ManipulationCompleted;
        if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v7) )
        {
          sub_1805203FC(a1, (int *)(a1 + 200));
          LOBYTE(v4) = sub_180520A64(a1);
          sub_180521858(a1, *(_QWORD *)(a1 + 272), v4);
          LOBYTE(v5) = sub_180520AB0(a1);
          sub_180521858(a1, *(_QWORD *)(a1 + 280), v5);
          if ( *(_BYTE *)(a1 + 210) )
          {
            *(_BYTE *)(a1 + 210) = 0;
            if ( (qword_18075F640 & 8) != 0 )
              sub_1800E4BC4(RegHandle, &stru_18065A470);
          }
          sub_180520B48(a1);
          *(_BYTE *)(a1 + 209) = 1;
        }
      }
    }
    else if ( *(_DWORD *)(a2 + 20) == 2 )
    {
      v7 = DirectUI::TouchButton::Click;
      if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v7)
        || (v7 = DirectUI::TouchButton::MultipleClick,
            sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v7)) )
      {
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        *(_BYTE *)(a2 + 16) = sub_180521058(a1, ID);
      }
    }
    if ( !*(_BYTE *)(a2 + 16) )
      DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
  }
}

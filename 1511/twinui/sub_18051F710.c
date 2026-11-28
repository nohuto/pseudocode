/*
 * XREFs of sub_18051F710 @ 0x18051F710
 * Callers:
 *     sub_18051F174 @ 0x18051F174 (sub_18051F174.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_180468D30 @ 0x180468D30 (sub_180468D30.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_18051F710(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rax
  int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // eax
  int v8; // eax
  int v10; // [rsp+20h] [rbp-38h]
  GUID fmtid; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+40h] [rbp-18h]
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v2 = StrToID(L"ContentTile.DisplayName");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 56), v2);
  v4 = (DirectUI::Element *)sub_180468D30((__int64)Descendent);
  v5 = GsDriverEntry_0(a1 + 120, v4);
  if ( v5 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 72) )
    {
      sub_1800F83FC(&v14, *(_QWORD *)(a1 + 40));
      pv = 0LL;
      fmtid = rpkey.fmtid;
      v12 = 10;
      CoTaskMemFree(0LL);
      v5 = sub_1800F8508(&v14, (__int128 *)&fmtid, (LARGE_INTEGER *)&pv);
      if ( v5 >= 0 )
      {
        v5 = sub_1804695BC(a1 + 88, *(_QWORD *)(a1 + 128), a1);
        if ( v5 >= 0 )
        {
          v5 = DirectUI::TouchEditBase::SetMaxLength(*(DirectUI::TouchEditBase **)(a1 + 128), 256);
          if ( v5 >= 0 )
          {
            v5 = DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 128), (const unsigned __int16 *)pv);
            if ( v5 >= 0 )
            {
              v7 = sub_18004C034(v6, 1);
              v8 = sub_180398428(2, 1, v7, 0, v10);
              v5 = DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 128), v8);
            }
          }
        }
      }
      CoTaskMemFree(pv);
      sub_1800F83B0(&v14);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 128), -3);
    }
  }
  return (unsigned int)v5;
}

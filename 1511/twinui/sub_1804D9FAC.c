/*
 * XREFs of sub_1804D9FAC @ 0x1804D9FAC
 * Callers:
 *     sub_1804D93B0 @ 0x1804D93B0 (sub_1804D93B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1804B812C @ 0x1804B812C (sub_1804B812C.c)
 *     sub_1804B85DC @ 0x1804B85DC (sub_1804B85DC.c)
 *     sub_1804B8640 @ 0x1804B8640 (sub_1804B8640.c)
 *     sub_1804DA4C4 @ 0x1804DA4C4 (sub_1804DA4C4.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

__int64 __fastcall sub_1804D9FAC(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  void **ppv; // [rsp+20h] [rbp-30h]
  _QWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  void *pv; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0;
  if ( *(_WORD *)(a1 + 432) )
  {
    v5 = StrToID(L"eNonAppIcon");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
    v4 = sub_1804B85DC(Descendent, *(_WORD *)(a1 + 432));
    if ( v4 < 0 )
      return (unsigned int)v4;
    DirectUI::Element::SetLayoutPos(Descendent, 0);
  }
  else
  {
    pv = 0LL;
    sub_180008184((__int64 *)&pv);
    if ( SHCreateItemInKnownFolder(&kfid, 0x4000u, *(PCWSTR *)(a1 + 424), &stru_180612478, &pv) >= 0 )
    {
      v4 = sub_1804B8640((DirectUI::Element *)a1, (__int64)pv, a2);
      if ( v4 >= 0 )
      {
        v7 = StrToID(L"eAppIconContainer");
        v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
        DirectUI::Element::SetLayoutPos(v8, 0);
      }
    }
    sub_180008184((__int64 *)&pv);
  }
  if ( v4 >= 0 )
  {
    v4 = sub_180548884(a1, L"eTitle", *(_QWORD *)(a1 + 408), 0LL);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)sub_1804B812C(*(PCWSTR *)(a1 + 424), 1, &pv) < 0 )
      {
        v4 = sub_180548A58(a1, DirectUI::Element::AccNameProp, *(_QWORD *)(a1 + 408), 0LL);
      }
      else
      {
        ppv = *(void ***)(a1 + 408);
        memset(v11, 0, 24);
        v4 = sub_1801EF84C((__int64)v11, (HMODULE)&_ImageBase, 2721LL, pv, ppv);
        if ( v4 >= 0 )
          v4 = sub_180548A58(a1, DirectUI::Element::AccNameProp, v11[0], 0LL);
        sub_1800C57DC((__int64)v11);
      }
      CoTaskMemFree(pv);
      if ( v4 >= 0 )
        return (unsigned int)sub_1804DA4C4(a1);
    }
  }
  return (unsigned int)v4;
}

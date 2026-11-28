/*
 * XREFs of sub_1804D61E4 @ 0x1804D61E4
 * Callers:
 *     sub_1804D5980 @ 0x1804D5980 (sub_1804D5980.c)
 * Callees:
 *     sub_1804BC9F4 @ 0x1804BC9F4 (sub_1804BC9F4.c)
 *     sub_1804BCFDC @ 0x1804BCFDC (sub_1804BCFDC.c)
 *     sub_1804D48E0 @ 0x1804D48E0 (sub_1804D48E0.c)
 *     sub_1804D77D4 @ 0x1804D77D4 (sub_1804D77D4.c)
 *     sub_1804D7B3C @ 0x1804D7B3C (sub_1804D7B3C.c)
 *     sub_1804D7E30 @ 0x1804D7E30 (sub_1804D7E30.c)
 *     sub_1804D850C @ 0x1804D850C (sub_1804D850C.c)
 *     sub_1804D93B0 @ 0x1804D93B0 (sub_1804D93B0.c)
 */

__int64 __fastcall sub_1804D61E4(__int64 a1, __int64 a2, int a3)
{
  int v6; // eax
  int v7; // edx
  int v8; // r8d
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  LPVOID *v11; // rax
  LPVOID *v12; // rdi
  _OWORD *v13; // rbx
  char *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  struct DirectUI::Element *v18; // [rsp+40h] [rbp+8h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v6 = sub_1804D77D4(a2);
    sub_1804D850C(*((_QWORD *)RequestContext + 12), v7, v8, v6, a3);
  }
  if ( *(_DWORD *)(a1 + 288) == 1 )
  {
    v9 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
    v11 = (LPVOID *)sub_1804D48E0((__int64)Descendent);
    v12 = v11;
    if ( *(_DWORD *)(a2 + 68) == 1 )
    {
      if ( *(_DWORD *)(a2 + 60) == *(_DWORD *)(a1 + 384) )
      {
        v13 = v11 + 45;
        sub_1804BCFDC(v11 + 45);
        if ( (int)sub_1804BC9F4(a2, v13) >= 0 )
        {
          DirectUI::Element::SetLayoutPos((DirectUI::Element *)v12, 1);
          DirectUI::Element::SetVisible((DirectUI::Element *)v12, 1);
        }
      }
      return 0LL;
    }
    if ( DirectUI::Element::GetLayoutPos((DirectUI::Element *)v11) != -3 )
    {
      v14 = (char *)v12[45] - *(_QWORD *)a2;
      if ( !v14 )
        v14 = (char *)v12[46] - *(_QWORD *)(a2 + 8);
      if ( !v14 )
      {
        DirectUI::Element::SetLayoutPos((DirectUI::Element *)v12, -3);
        DirectUI::Element::SetVisible((DirectUI::Element *)v12, 0);
      }
    }
  }
  v18 = (struct DirectUI::Element *)sub_1804D7B3C(a1, a2, 0LL);
  if ( !v18 && (int)sub_1804D93B0(a1, a2, a3, *(_QWORD *)(a1 + 312), (__int64)&v18) >= 0 )
  {
    v15 = StrToID(L"ilProgress");
    v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v15);
    if ( (int)DirectUI::Element::Add(v16, v18) < 0 )
    {
      DirectUI::Element::Destroy(v18, 1);
    }
    else
    {
      ++*(_DWORD *)(a1 + 388);
      if ( a3 )
        ++*(_DWORD *)(a1 + 392);
      sub_1804D7E30(a1);
    }
  }
  return 0LL;
}

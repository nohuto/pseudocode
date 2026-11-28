/*
 * XREFs of sub_18038F504 @ 0x18038F504
 * Callers:
 *     sub_18038EBE8 @ 0x18038EBE8 (sub_18038EBE8.c)
 * Callees:
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 *     sub_18038E788 @ 0x18038E788 (sub_18038E788.c)
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 *     sub_18038F2FC @ 0x18038F2FC (sub_18038F2FC.c)
 *     sub_18038F458 @ 0x18038F458 (sub_18038F458.c)
 *     sub_18038F664 @ 0x18038F664 (sub_18038F664.c)
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

__int64 __fastcall sub_18038F504(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 result; // rax
  int v10; // ecx
  unsigned __int16 v11; // ax
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = StrToID(L"AppList");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = (__int64)Descendent;
  if ( !Descendent || !(unsigned int)sub_18038E788((__int64)Descendent) )
    return 2147500037LL;
  v7 = StrToID(L"AppListEmptyDesc");
  v8 = DirectUI::Element::FindDescendent(a2, v7);
  result = sub_18038E75C((__int64)v8, &v12);
  if ( (int)result >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 612);
    if ( v10 == 1 )
    {
      v11 = 10450;
    }
    else
    {
      v11 = 10451;
      if ( v10 == 16 )
        v11 = 10463;
    }
    result = sub_180548A58(v12, DirectUI::Element::ContentProp, v11, &_ImageBase);
    if ( (int)result >= 0 )
    {
      if ( *(_DWORD *)(a1 + 20) == 1 )
      {
        result = sub_18038F2FC(a1, a2, 0);
        if ( (int)result >= 0 )
        {
          if ( *(_BYTE *)(a1 + 88) )
            result = sub_18038F664(a1, a2);
          if ( (int)result >= 0 )
            return sub_18038F458(a1, v6, v12);
        }
      }
      else if ( *(_DWORD *)(a1 + 20) == 2 )
      {
        result = sub_18038F2FC(a1, a2, 1);
        if ( (int)result >= 0 )
        {
          if ( *(_BYTE *)(a1 + 88) )
            result = sub_18038F664(a1, a2);
          if ( (int)result >= 0 )
            return sub_18038EF8C(a1, v6, v12);
        }
      }
      else
      {
        return 2147549183LL;
      }
    }
  }
  return result;
}

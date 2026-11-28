/*
 * XREFs of sub_18046C7B0 @ 0x18046C7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180469480 @ 0x180469480 (sub_180469480.c)
 */

__int64 __fastcall sub_18046C7B0(__int64 a1, char a2, int a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // r9d
  __int64 v9; // r8
  int v10; // edi

  if ( *(_QWORD *)(a1 - 152) && (v5 = *(_QWORD *)(a1 + 320)) != 0 && (v6 = *(_QWORD *)(a1 + 120)) != 0 )
  {
    v7 = a1 - 232;
    v8 = a3 | 0x10;
    if ( a2 )
    {
      v9 = v6;
      v6 = v5;
    }
    else
    {
      v9 = v5;
    }
    v10 = sub_180469480(v7, v6, v9, v8);
    if ( v10 >= 0 )
    {
      if ( a2 )
        DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 168), (const unsigned __int16 *)&pszDefault);
      *(_BYTE *)(a1 + 21) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}

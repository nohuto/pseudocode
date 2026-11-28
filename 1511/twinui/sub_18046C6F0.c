/*
 * XREFs of sub_18046C6F0 @ 0x18046C6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_180469480 @ 0x180469480 (sub_180469480.c)
 */

__int64 __fastcall sub_18046C6F0(__int64 a1, char a2)
{
  __int64 v4; // rdx
  int v5; // r8d
  __int64 v6; // r10
  int v7; // r8d
  unsigned int v8; // r9d
  __int64 v9; // r8
  int v10; // edi

  if ( *(_QWORD *)(a1 - 184) && *(_QWORD *)(a1 - 152) && *(_QWORD *)(a1 + 360) && *(_QWORD *)(a1 + 120) )
  {
    if ( (unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 340)) )
      v7 = v5 | 4;
    else
      v7 = v5 | 8;
    v8 = v7;
    if ( a2 )
    {
      v9 = v6;
    }
    else
    {
      v9 = v4;
      v4 = v6;
    }
    v10 = sub_180469480(a1 - 232, v4, v9, v8);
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

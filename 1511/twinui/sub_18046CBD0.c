/*
 * XREFs of sub_18046CBD0 @ 0x18046CBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18046E1E4 @ 0x18046E1E4 (sub_18046E1E4.c)
 *     sub_18046E248 @ 0x18046E248 (sub_18046E248.c)
 *     sub_18046E280 @ 0x18046E280 (sub_18046E280.c)
 *     sub_18046E4EC @ 0x18046E4EC (sub_18046E4EC.c)
 *     sub_18046E714 @ 0x18046E714 (sub_18046E714.c)
 *     sub_18046E770 @ 0x18046E770 (sub_18046E770.c)
 *     sub_18046E7F8 @ 0x18046E7F8 (sub_18046E7F8.c)
 *     sub_18046E880 @ 0x18046E880 (sub_18046E880.c)
 *     sub_18046EB48 @ 0x18046EB48 (sub_18046EB48.c)
 *     sub_18046ED78 @ 0x18046ED78 (sub_18046ED78.c)
 *     sub_18046EDF4 @ 0x18046EDF4 (sub_18046EDF4.c)
 *     sub_18046EE70 @ 0x18046EE70 (sub_18046EE70.c)
 *     sub_18046F394 @ 0x18046F394 (sub_18046F394.c)
 *     sub_180547AA0 @ 0x180547AA0 (sub_180547AA0.c)
 */

__int64 __fastcall sub_18046CBD0(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // ebp
  __int64 v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // eax

  v4 = 1;
  v6 = sub_180547AA0(a2);
  if ( v6 )
  {
    if ( *(_BYTE *)(a1 + 413) )
    {
      if ( *(_QWORD *)(a1 + 120) )
      {
        if ( *(_QWORD *)(a1 + 328) )
        {
          if ( *(_QWORD *)(a1 + 344) )
          {
            if ( *(_QWORD *)(a1 + 360) )
            {
              v7 = a1 - 544;
              v8 = sub_18046E4EC(v7);
              v9 = sub_18046E714(v7, v8, v6);
              if ( v9 != -1 )
                return (unsigned int)sub_18046ED78(v7, v9);
            }
          }
        }
      }
    }
    else if ( *(_BYTE *)(a1 - 275) )
    {
      if ( *(_QWORD *)(a1 - 128) )
      {
        if ( *(_QWORD *)(a1 - 96) )
        {
          if ( *(_QWORD *)(a1 - 64) )
          {
            v11 = a1 - 528;
            v12 = sub_18046EB48(v11);
            v13 = sub_18046E7F8(v11, v12, v6);
            if ( v13 != -1 )
              return (unsigned int)sub_18046EE70(v11, v13);
          }
        }
      }
    }
    else if ( *(_QWORD *)(a1 + 88) )
    {
      if ( *(_QWORD *)(a1 + 216) )
      {
        if ( *(_QWORD *)(a1 + 152) )
        {
          if ( *(_QWORD *)(a1 + 184) )
          {
            v14 = a1 - 544;
            v15 = sub_18046E880(v14);
            v16 = sub_18046E770(v14, v15, v6);
            if ( v16 != -1 )
              return (unsigned int)sub_18046EDF4(v14, v16);
          }
        }
      }
    }
  }
  else if ( *(_DWORD *)(a2 + 8) == 256 && *(_QWORD *)(a2 + 16) == 13LL )
  {
    if ( *(_BYTE *)(a1 + 413) )
    {
      if ( !DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 328)) )
        return v4;
      sub_18046E1E4(a1 - 544);
    }
    else if ( *(_BYTE *)(a1 - 275) )
    {
      if ( !DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 - 96)) )
        return v4;
      sub_18046E280(a1 - 528);
    }
    else
    {
      if ( (unsigned __int8)sub_18046F394(v5, *(_QWORD *)(a1 + 24))
        || !DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 152))
        || !DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 152)) )
      {
        return v4;
      }
      sub_18046E248(a1 - 544);
    }
    return 0;
  }
  return v4;
}

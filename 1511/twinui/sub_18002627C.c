/*
 * XREFs of sub_18002627C @ 0x18002627C
 * Callers:
 *     sub_1800251C0 @ 0x1800251C0 (sub_1800251C0.c)
 *     sub_180025FC0 @ 0x180025FC0 (sub_180025FC0.c)
 *     sub_1800F47E0 @ 0x1800F47E0 (sub_1800F47E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18012BDB8 @ 0x18012BDB8 (sub_18012BDB8.c)
 */

__int64 __fastcall sub_18002627C(__int64 a1, __int64 a2)
{
  int v2; // eax
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r11
  unsigned int v6; // r10d
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  __int64 v10; // r11

  v2 = sub_180095C50(a2, &unk_1805F6BD8);
  v6 = 0;
  if ( v2 )
  {
    *v3 = v5;
    return 0LL;
  }
  else
  {
    v7 = v5 + 8;
    if ( *v4 == 1143418 && v4[1] == 1176126452 && v4[2] == 1685178015 && v4[3] == 1327583069
      || (v7 = v5 + 16, *v4 == 290) && !v4[1] && v4[2] == 192 && v4[3] == 1174405120
      || (v7 = v5 + 24, *v4 == -464678231) && v4[1] == 1276814168 && v4[2] == -1313400681 && v4[3] == 155437474 )
    {
      *v3 = v7;
    }
    else if ( (unsigned int)sub_180095C50(v4, &xmmword_1805F6BE8) )
    {
      *v8 = v10;
    }
    else
    {
      return (unsigned int)sub_18012BDB8(v10 + 8, v9);
    }
    return v6;
  }
}

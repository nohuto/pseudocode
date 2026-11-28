/*
 * XREFs of sub_180329F28 @ 0x180329F28
 * Callers:
 *     sub_18031DDB4 @ 0x18031DDB4 (sub_18031DDB4.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18032A8C0 @ 0x18032A8C0 (sub_18032A8C0.c)
 *     sub_18032AF70 @ 0x18032AF70 (sub_18032AF70.c)
 *     sub_18032B664 @ 0x18032B664 (sub_18032B664.c)
 *     sub_18032C098 @ 0x18032C098 (sub_18032C098.c)
 */

__int64 __fastcall sub_180329F28(__int64 a1, int a2)
{
  int v4; // edi
  char v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx

  v4 = sub_18032A8C0(a1);
  if ( v4 >= 0 )
  {
    v5 = *(_BYTE *)(a1 + 212);
    *(_DWORD *)(a1 + 216) = a2;
    *(_BYTE *)(a1 + 213) = v5 == 0;
    if ( v5 )
    {
      if ( (a2 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 216) = a2;
        *(_BYTE *)(a1 + 213) = 1;
        sub_18032C098(a1);
      }
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BC4(RegHandle, &stru_180659FF0);
    }
    else
    {
      *(_BYTE *)(a1 + 212) = 1;
      if ( !(unsigned __int8)sub_18032AF70(a1) )
      {
        LOBYTE(v6) = 1;
        return (unsigned int)sub_18032B664(v7, v6);
      }
    }
  }
  return (unsigned int)v4;
}

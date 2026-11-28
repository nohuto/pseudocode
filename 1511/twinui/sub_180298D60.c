/*
 * XREFs of sub_180298D60 @ 0x180298D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011E120 @ 0x18011E120 (sub_18011E120.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180298D60(__int64 a1)
{
  int v1; // edx
  __int16 v2; // r8
  int v3; // edx
  int v4; // edx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 400);
  v2 = 92;
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          v2 = 91;
      }
      else
      {
        v2 = 89;
      }
    }
    else
    {
      v2 = 90;
    }
  }
  else
  {
    v2 = 88;
  }
  if ( *(_DWORD *)(a1 + 404) == 3 )
  {
    v5 = sub_18011E120(a1 + 368, *(_QWORD *)(a1 + 96), v2 & 0xFFF | 0x200000u, a1, v7, v8, v9, a1 + 412);
    if ( v5 < 0 )
      sub_180145174((int)retaddr, 551, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v5);
  }
  return 0LL;
}

/*
 * XREFs of sub_180386B20 @ 0x180386B20
 * Callers:
 *     sub_180386924 @ 0x180386924 (sub_180386924.c)
 *     sub_180386C3C @ 0x180386C3C (sub_180386C3C.c)
 * Callees:
 *     sub_180047BA8 @ 0x180047BA8 (sub_180047BA8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_180386B20(__int64 a1)
{
  int v2; // eax
  bool v3; // cf
  __int64 v4; // rcx

  *(_DWORD *)(a1 + 136) = 0;
  if ( *(_BYTE *)(a1 + 355) )
    *(_DWORD *)(a1 + 112) |= 0x1C00u;
  else
    *(_DWORD *)(a1 + 112) |= 0x2501u;
  if ( !*(_BYTE *)(a1 + 355) || (unsigned int)(*(_DWORD *)(a1 + 340) - 4) <= 1 || *(_DWORD *)(a1 + 336) )
  {
    *(_DWORD *)(a1 + 112) |= 0x101u;
    *(_WORD *)(a1 + 361) = 257;
  }
  v2 = *(_DWORD *)(a1 + 340);
  if ( v2 == 1 )
  {
    *(_DWORD *)(a1 + 128) = 1;
  }
  else if ( v2 > 1 )
  {
    if ( v2 <= 3 )
    {
      *(_DWORD *)(a1 + 128) = (*(_BYTE *)(a1 + 355) != 0) + 1;
    }
    else if ( v2 <= 5 )
    {
      v3 = *(_BYTE *)(a1 + 355) != 0;
      *(_DWORD *)(a1 + 132) = 0;
      *(_DWORD *)(a1 + 128) = v3 + 4;
    }
  }
  if ( *(_BYTE *)(a1 + 356) && *(_BYTE *)(a1 + 357) )
    *(_DWORD *)(a1 + 112) |= 0x2000u;
  if ( *(_DWORD *)(a1 + 336) )
  {
    sub_1800C57DC(a1 + 80);
    *(_QWORD *)(a1 + 88) = -1LL;
    *(_QWORD *)(a1 + 96) = -1LL;
    sub_180047BA8(v4, (_QWORD *)(a1 + 80));
  }
  return sub_1800C58B0(a1 + 56, (__int64)&pszDefault, 0xFFFFFFFFFFFFFFFFuLL);
}

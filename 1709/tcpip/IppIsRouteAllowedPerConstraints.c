/*
 * XREFs of IppIsRouteAllowedPerConstraints @ 0x1C016A828
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppLogRouteBlockedEvent @ 0x1C016A980 (IppLogRouteBlockedEvent.c)
 */

bool __fastcall IppIsRouteAllowedPerConstraints(
        int a1,
        int a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        char a9,
        _BYTE *a10)
{
  bool v11; // bl
  int v12; // r10d
  __int64 v13; // rdx

  v11 = 1;
  v12 = 0;
  if ( a10 )
    *a10 = 0;
  if ( a5 == -1 || a5 == *(_DWORD *)(*(_QWORD *)(a3 + 48) + 984LL) )
  {
    if ( !a8
      || ((v11 = 0, v12 = a4 < *(_WORD *)a8 ? 0 : 2, *(_DWORD *)(a3 + 56) <= *(_DWORD *)(a8 + 16))
        ? (v11 = a4 < *(_WORD *)a8)
        : (v12 = 3),
          v11) )
    {
      v13 = *(_QWORD *)(a3 + 48);
      if ( (*(_BYTE *)(v13 + 403) & 1) != 0 && !a4 )
      {
        v12 = 4;
        goto LABEL_6;
      }
      if ( (*(_BYTE *)(v13 + 404) & 4) != 0 && a5 == -1 && !a6 && ((a7 >> 28) - 1 > 2 || (a7 & 0xFFFFFFF) == 0) )
      {
        v12 = 5;
        v11 = 0;
      }
    }
    else if ( a10 )
    {
      *a10 = 1;
    }
    if ( v11 )
      return v11;
    goto LABEL_24;
  }
  v12 = 1;
LABEL_6:
  v11 = 0;
LABEL_24:
  if ( a9 )
    IppLogRouteBlockedEvent(a1, a2, a3, a6, a7, v12);
  return v11;
}

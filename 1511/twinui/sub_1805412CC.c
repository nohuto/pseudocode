/*
 * XREFs of sub_1805412CC @ 0x1805412CC
 * Callers:
 *     sub_18053FB98 @ 0x18053FB98 (sub_18053FB98.c)
 *     sub_1805411DC @ 0x1805411DC (sub_1805411DC.c)
 *     sub_18054158C @ 0x18054158C (sub_18054158C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_1805412CC(__int64 a1)
{
  int v2; // ebx
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax

  if ( *(_BYTE *)(a1 + 108) )
    v2 = 2;
  else
    v2 = *(_BYTE *)(a1 + 96) != 0;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 2), 0x1Eu, (__int64)&stru_1806D6008, off_1806D6018[v2]);
  }
  if ( PostMessageW(*(HWND *)(a1 + 56), 0x423u, v2, 0LL) )
  {
    return 0;
  }
  else
  {
    v4 = sub_1800B1F90();
    v3 = v4;
    if ( v4 < 0
      && RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x1Fu, (__int64)&stru_1806D6008, v4);
    }
  }
  return v3;
}

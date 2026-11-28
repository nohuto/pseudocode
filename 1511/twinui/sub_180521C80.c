/*
 * XREFs of sub_180521C80 @ 0x180521C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180521D54 @ 0x180521D54 (sub_180521D54.c)
 *     sub_180521EA8 @ 0x180521EA8 (sub_180521EA8.c)
 *     sub_180521F60 @ 0x180521F60 (sub_180521F60.c)
 *     sub_18052203C @ 0x18052203C (sub_18052203C.c)
 *     sub_180522138 @ 0x180522138 (sub_180522138.c)
 */

__int64 __fastcall sub_180521C80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( *(_DWORD *)a3 == 1 )
  {
    v6 = *(unsigned int *)(a1 + 16);
    if ( (_DWORD)v6 )
    {
      if ( (*(_BYTE *)(a3 + 4) & 2) != 0 )
      {
        sub_18052203C(a1, a2, (unsigned int)(int)*(float *)(a3 + 20), (unsigned int)(int)*(float *)(a3 + 24));
      }
      else if ( (*(_BYTE *)(a3 + 4) & 4) != 0 )
      {
        sub_180521EA8(a1);
      }
      else if ( (unsigned __int8)sub_180521D54(v6, *(unsigned int *)(a2 + 4)) )
      {
        sub_180521F60(a1, a2, (unsigned int)(int)*(float *)(a3 + 20), (unsigned int)(int)*(float *)(a3 + 24));
      }
    }
    else
    {
      v7 = (unsigned int)(int)*(float *)(a3 + 40);
      if ( (signed int)abs32(v7) >= *(_DWORD *)(a1 + 20)
        || (signed int)abs32((int)*(float *)(a3 + 44)) >= *(_DWORD *)(a1 + 20) )
      {
        sub_180522138(a1, a2, v7, (unsigned int)(int)*(float *)(a3 + 44));
      }
    }
  }
  return 0LL;
}

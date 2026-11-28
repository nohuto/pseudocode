/*
 * XREFs of sub_18023F7F0 @ 0x18023F7F0
 * Callers:
 *     sub_18023F780 @ 0x18023F780 (sub_18023F780.c)
 * Callees:
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C5F0 @ 0x18025C5F0 (sub_18025C5F0.c)
 */

__int64 __fastcall sub_18023F7F0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r8d
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 2;
  if ( a3 )
    *a3 = 0;
  v6 = sub_180246064(a1 - 112);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 496);
    v9 = 0;
    v6 = sub_18025C5F0(v7, a2, &v9);
    if ( v6 >= 0 )
    {
      if ( a3 )
        *a3 = v9;
    }
  }
  return (unsigned int)v6;
}

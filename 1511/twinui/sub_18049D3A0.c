/*
 * XREFs of sub_18049D3A0 @ 0x18049D3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056DF40 @ 0x18056DF40 (sub_18056DF40.c)
 */

__int64 __fastcall sub_18049D3A0(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // edx

  v3 = sub_18056DF40(a1 + 80, a2);
  v4 = 0;
  if ( v3 )
    *(_DWORD *)(a1 + 40) |= 0x80u;
  else
    return (unsigned int)-2147024882;
  return v4;
}

/*
 * XREFs of sub_180549600 @ 0x180549600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_1805494F0 @ 0x1805494F0 (sub_1805494F0.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 */

__int64 __fastcall sub_180549600(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  unsigned int v6; // r9d
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+30h] [rbp-18h]

  v4 = sub_180549870(a1, 3203334163LL);
  v5 = sub_180549870(a2, 3203334163LL);
  v6 = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return (unsigned int)sub_1805494F0(a1, a2, 0xBEEF0013);
    }
    else
    {
      v7 = *(_OWORD *)(v4 + 12);
      v11 = *(_DWORD *)(v4 + 28);
      v10 = v7;
      LOBYTE(v6) = (unsigned int)sub_1802CCBAC((__int64)&v10, (__int64)&xmmword_18063D3F0) == 0;
    }
  }
  else if ( v5 )
  {
    v8 = *(_OWORD *)(v5 + 12);
    v11 = *(_DWORD *)(v5 + 28);
    v10 = v8;
    return (unsigned int)((unsigned int)sub_1802CCBAC((__int64)&v10, (__int64)&xmmword_18063D3F0) != 0) - 1;
  }
  return v6;
}

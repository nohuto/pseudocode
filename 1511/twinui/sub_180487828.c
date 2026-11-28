/*
 * XREFs of sub_180487828 @ 0x180487828
 * Callers:
 *     sub_180455FC0 @ 0x180455FC0 (sub_180455FC0.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180488340 @ 0x180488340 (sub_180488340.c)
 *     sub_1804884E4 @ 0x1804884E4 (sub_1804884E4.c)
 *     sub_180571E00 @ 0x180571E00 (sub_180571E00.c)
 *     sub_180571ED4 @ 0x180571ED4 (sub_180571ED4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180487828(__int64 a1, GUID *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  HKEY v9[2]; // [rsp+20h] [rbp-40h] BYREF
  GUID v10; // [rsp+30h] [rbp-30h] BYREF
  GUID pguid; // [rsp+40h] [rbp-20h] BYREF

  v9[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *a2 = (GUID)xmmword_1805EE448;
  v9[0] = 0LL;
  if ( (int)sub_1804884E4(a1, 131097LL, v9) < 0 || (v4 = sub_180571E00(v9[0], 0LL, L"UniqueId", a2), v4 < 0) )
  {
    sub_1800B1F58(v9);
    v4 = sub_180488340(a1, v5, v9);
    if ( v4 >= 0 )
    {
      v4 = CoCreateGuid(&pguid);
      if ( v4 >= 0 )
      {
        v10 = pguid;
        v4 = sub_180571ED4(v9[0], v6, v7, &v10);
        if ( v4 >= 0 )
          *a2 = pguid;
      }
    }
  }
  sub_1800B1F58(v9);
  return (unsigned int)v4;
}

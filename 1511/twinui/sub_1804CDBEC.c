/*
 * XREFs of sub_1804CDBEC @ 0x1804CDBEC
 * Callers:
 *     sub_1804CB4F0 @ 0x1804CB4F0 (sub_1804CB4F0.c)
 *     sub_1804CE090 @ 0x1804CE090 (sub_1804CE090.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804CA0C4 @ 0x1804CA0C4 (sub_1804CA0C4.c)
 *     sub_1804CC978 @ 0x1804CC978 (sub_1804CC978.c)
 *     sub_1804CC9E0 @ 0x1804CC9E0 (sub_1804CC9E0.c)
 */

__int64 __fastcall sub_1804CDBEC(_WORD *a1, __int64 a2, __int64 a3, _WORD *a4)
{
  int ObjectProperties; // ebx
  unsigned int v8; // [rsp+40h] [rbp-29h]
  __int64 v9; // [rsp+48h] [rbp-21h]
  LPOLESTR lpsz; // [rsp+50h] [rbp-19h] BYREF
  int cchMax[2]; // [rsp+58h] [rbp-11h] BYREF
  __int128 v12; // [rsp+60h] [rbp-9h]
  int v13; // [rsp+70h] [rbp+7h]
  int v14; // [rsp+74h] [rbp+Bh]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  GUID rguid; // [rsp+80h] [rbp+17h] BYREF

  *a1 = 0;
  v13 = 2;
  v14 = 0;
  *(_QWORD *)cchMax = 260LL;
  v15 = 0LL;
  v12 = xmmword_1806D21A8;
  ObjectProperties = DevGetObjectProperties(1LL, a3, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v8 == 1 && *(_DWORD *)(v9 + 32) == 13 && *(_DWORD *)(v9 + 36) >= 0x10u )
    {
      ObjectProperties = sub_1804CC978(a4, 0x104uLL, &lpsz);
      if ( ObjectProperties >= 0 )
      {
        ObjectProperties = sub_1804CA0C4(*(__m128i **)(v9 + 40), (__int64)a4, (unsigned int)lpsz, &rguid);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = sub_1804CC9E0(a1, 0x104uLL, (const WCHAR *)aPlaytocharmid, &lpsz, (size_t *)cchMax, 2048);
          if ( ObjectProperties >= 0 )
          {
            if ( *(_QWORD *)cchMax > 0x7FFFFFFFuLL )
            {
              ObjectProperties = -2147024362;
            }
            else
            {
              ObjectProperties = 0;
              if ( !StringFromGUID2(&rguid, lpsz, cchMax[0]) )
              {
                *a1 = 0;
                ObjectProperties = -2147024774;
              }
            }
          }
        }
      }
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v8);
  }
  return (unsigned int)ObjectProperties;
}

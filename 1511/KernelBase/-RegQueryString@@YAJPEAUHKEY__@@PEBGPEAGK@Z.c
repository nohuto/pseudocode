/*
 * XREFs of ?RegQueryString@@YAJPEAUHKEY__@@PEBGPEAGK@Z @ 0x180029A90
 * Callers:
 *     ?RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x1800299AC (-RegQueryStringAlloc@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x18001F640 (RegQueryValueExW.c)
 */

__int64 __fastcall RegQueryString(HKEY a1, const unsigned __int16 *a2, BYTE *a3, unsigned int a4)
{
  unsigned __int64 v4; // rbx
  LSTATUS Value; // eax
  signed int v8; // r8d
  DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  v4 = 2LL * a4;
  if ( v4 > 0xFFFFFFFF )
    return 2147942934LL;
  v11 = 2 * a4;
  Value = RegQueryValueExW(a1, a2, 0LL, v10, a3, (LPDWORD)&v11);
  v8 = Value;
  if ( Value > 0 )
    v8 = (unsigned __int16)Value | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( v10[0] - 1 > 1 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      if ( v11 == (_DWORD)v4 )
      {
        if ( *(_WORD *)&a3[2 * a4 - 2] )
          v8 = -2147024662;
      }
      *(_WORD *)&a3[2 * a4 - 2] = 0;
    }
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x1803864E0
 * Callers:
 *     ?Load@CFONProps@@UEAAJPEBG@Z @ 0x180385F20 (-Load@CFONProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     sub_18038616C @ 0x18038616C (sub_18038616C.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x180386354 (-_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z.c)
 *     sub_1803865B4 @ 0x1803865B4 (sub_1803865B4.c)
 */

int __fastcall CFONProps::_ReadResourceTables(WCHAR *this, void *a2, int a3)
{
  int result; // eax
  int v7; // r8d
  _WORD v8[8]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v9[32]; // [rsp+40h] [rbp-68h] BYREF

  result = sub_1803865B4((_DWORD)a2, a3, a3, 0, 0LL);
  if ( result >= 0 )
  {
    result = sub_18038616C(a2, v9, 0x40u);
    if ( result >= 0 )
    {
      if ( v9[0] == 17742 )
      {
        result = sub_1803865B4((_DWORD)a2, a3 + (unsigned int)v9[18], v7, 0, 0LL);
        if ( result >= 0 )
        {
          result = sub_18038616C(a2, v8, 2u);
          if ( result >= 0 )
          {
            do
              result = CFONProps::_ReadResourceTableEntry(this, a2, v8[0]);
            while ( !result );
          }
        }
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}

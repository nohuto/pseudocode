/*
 * XREFs of sub_1803546F8 @ 0x1803546F8
 * Callers:
 *     sub_180354084 @ 0x180354084 (sub_180354084.c)
 *     sub_18035E120 @ 0x18035E120 (sub_18035E120.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803546F8(UINT uID, int a2)
{
  int v3; // ebx
  unsigned int v4; // ebx
  WCHAR Buffer[12]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 12) - 1) <= 0xB )
  {
    v3 = wtoi((const wchar_t *)Buffer);
    if ( v3 > 0 )
    {
      v4 = (int)((unsigned __int64)(1374389535LL * a2 * v3) >> 32) >> 5;
      return (v4 >> 31) + v4;
    }
  }
  return (unsigned int)v3;
}

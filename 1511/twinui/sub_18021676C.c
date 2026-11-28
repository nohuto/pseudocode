/*
 * XREFs of sub_18021676C @ 0x18021676C
 * Callers:
 *     sub_180215F2C @ 0x180215F2C (sub_180215F2C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180215DA0 @ 0x180215DA0 (sub_180215DA0.c)
 */

__int64 __fastcall sub_18021676C(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  unsigned int v4; // edi
  int v5; // r9d
  UINT uID[4]; // [rsp+20h] [rbp-128h]
  WCHAR Buffer[128]; // [rsp+30h] [rbp-118h] BYREF

  result = 0LL;
  uID[0] = 10407;
  v2 = 0LL;
  uID[1] = 10408;
  do
  {
    if ( (unsigned int)v2 >= 2 )
      break;
    v4 = uID[v2];
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v4, Buffer, 128) - 1) <= 0x7F )
    {
      v5 = 0;
      if ( (_DWORD)v2 == 1 )
        v5 = 3;
      result = sub_180215DA0(*a1, v4, (__int64)Buffer, v5);
    }
    else
    {
      result = 2147942522LL;
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (int)result >= 0 );
  return result;
}

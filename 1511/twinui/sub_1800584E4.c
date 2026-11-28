/*
 * XREFs of sub_1800584E4 @ 0x1800584E4
 * Callers:
 *     sub_180058464 @ 0x180058464 (sub_180058464.c)
 *     sub_180438B3C @ 0x180438B3C (sub_180438B3C.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     LocalAlloc @ 0x18014BEAA (LocalAlloc.c)
 */

PWSTR __fastcall sub_1800584E4(HINSTANCE a1, const WCHAR *a2)
{
  void *v2; // rbx
  int v3; // eax
  __int64 v4; // rdi
  _WORD *v5; // rax
  WCHAR Buffer[520]; // [rsp+20h] [rbp-428h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      return StrDupW(a2);
    }
    else
    {
      v3 = LoadStringW(a1, (unsigned __int16)a2, Buffer, 514) + 1;
      if ( v3 > 0 )
      {
        v4 = v3;
        v5 = LocalAlloc(0x40u, 2LL * v3);
        v2 = v5;
        if ( v5 )
        {
          if ( (int)sub_18004C07C(v5, v4, (__int64)Buffer) < 0 )
          {
            LocalFree(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return (PWSTR)v2;
}

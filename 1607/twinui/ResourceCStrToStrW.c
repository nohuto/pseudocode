/*
 * XREFs of ResourceCStrToStrW @ 0x18002CF54
 * Callers:
 *     ConstructMessageStringW @ 0x18002CED4 (ConstructMessageStringW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x1801CE2C2 (LocalFree_0.c)
 *     LocalAlloc_0 @ 0x1801CE370 (LocalAlloc_0.c)
 */

PWSTR __fastcall ResourceCStrToStrW(HINSTANCE a1, const WCHAR *a2)
{
  unsigned __int16 *v2; // rbx
  int v3; // eax
  unsigned __int64 v4; // rdi
  unsigned __int16 *v5; // rax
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
        v5 = (unsigned __int16 *)LocalAlloc_0(0x40u, 2LL * v3);
        v2 = v5;
        if ( v5 )
        {
          if ( (int)StringCchCopyW(v5, v4, (const unsigned __int16 *)Buffer) < 0 )
          {
            LocalFree_0(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return (PWSTR)v2;
}

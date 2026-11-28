/*
 * XREFs of ?StrCmpIWithRoot@@YAJPEBGHPEAPEAG@Z @ 0x18014C538
 * Callers:
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x180144A48 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall StrCmpIWithRoot(PCWSTR psz2, __int64 a2, unsigned __int16 **a3)
{
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rax
  const WCHAR *v7; // rsi
  int v8; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-238h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v5 = 0;
  if ( a3 )
  {
    v6 = *a3;
    if ( *a3 )
      goto LABEL_5;
  }
  LoadStringW(g_hinst, 0x1042u, Buffer, 260);
  if ( !a3 )
    return 1;
  v6 = StrDupW(Buffer);
  *a3 = v6;
  if ( v6 )
  {
LABEL_5:
    v7 = v6;
    v8 = lstrlenW(v6);
    LOBYTE(v5) = StrCmpNIW(v7, psz2, v8) != 0;
    return v5;
  }
  return 2147942414LL;
}

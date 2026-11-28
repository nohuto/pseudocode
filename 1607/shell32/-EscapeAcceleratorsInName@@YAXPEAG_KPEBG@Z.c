/*
 * XREFs of ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803CBF9C
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x1802D2DC8 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803CC4FC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x1804F6070 (-SHFixAmpersands@@YAPEAGPEBG@Z.c)
 */

void __fastcall EscapeAcceleratorsInName(char *a1, __int64 a2, char *a3)
{
  char *v4; // rsi
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rbx

  v4 = a3;
  v5 = SHFixAmpersands((const unsigned __int16 *)a3);
  v6 = v5;
  if ( v5 )
    v4 = (char *)v5;
  StringCchCopyW(a1, 260LL, v4);
  if ( v6 )
    LocalFree(v6);
}

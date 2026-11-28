/*
 * XREFs of SHExpandEnvironmentStringsW @ 0x18002ACB0
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x18006FA38 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ExpandEnvironmentStringsW @ 0x180027C30 (ExpandEnvironmentStringsW.c)
 */

__int64 __fastcall SHExpandEnvironmentStringsW(unsigned __int16 *a1, unsigned __int16 *a2, DWORD a3)
{
  __int64 v3; // rdi
  DWORD v6; // eax
  DWORD v7; // ebx

  v3 = a3;
  v6 = ExpandEnvironmentStringsW(a1, a2, a3);
  v7 = v6;
  if ( v6 > (unsigned int)v3 )
  {
    if ( (_DWORD)v3 )
      a2[(unsigned int)(v3 - 1)] = 0;
    return 0;
  }
  else if ( !v6 )
  {
    StringCchCopyW((char *)a2, v3, (char *)a1);
  }
  return v7;
}

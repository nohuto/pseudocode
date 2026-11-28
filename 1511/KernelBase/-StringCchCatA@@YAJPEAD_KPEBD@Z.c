/*
 * XREFs of ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1800B2A34
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800B2CC4 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathRelativePathToA @ 0x1800B3900 (PathRelativePathToA.c)
 * Callees:
 *     sub_18007292C @ 0x18007292C (sub_18007292C.c)
 */

__int64 __fastcall StringCchCatA(char *a1, __int64 a2, const char *a3)
{
  int v3; // r9d
  __int64 v5; // rcx
  char *v6; // rax
  __int64 v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v3 = 0;
    v5 = a2;
    v6 = a1;
    if ( a2 )
    {
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
      {
        v7 = a2 - v5;
        goto LABEL_11;
      }
    }
    v3 = -2147024809;
  }
  v7 = 0LL;
LABEL_11:
  if ( v3 >= 0 )
    return (unsigned int)sub_18007292C(&a1[v7], a2 - v7, 0LL, (__int64)a3, 2147483646LL);
  return (unsigned int)v3;
}

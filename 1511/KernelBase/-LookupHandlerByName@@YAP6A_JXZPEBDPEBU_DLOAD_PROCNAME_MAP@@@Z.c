/*
 * XREFs of ?LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z @ 0x180066204
 * Callers:
 *     DelayLoadFailureHook @ 0x1800661A0 (DelayLoadFailureHook.c)
 *     DelayLoadFailureHookLookup @ 0x1800B5B80 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 (*__fastcall LookupHandlerByName(const char *a1, const struct _DLOAD_PROCNAME_MAP *a2))(void)
{
  __int64 v2; // r8
  int v3; // r9d
  int v5; // r11d
  __int64 v6; // rbx
  const char *v7; // rcx
  __int64 v8; // r10
  __int64 v9; // rdx
  char v10; // al
  int v11; // eax

  v2 = 0LL;
  v3 = *(_DWORD *)a2 - 1;
  v5 = 0;
  if ( v3 >= 0 )
  {
    v6 = *((_QWORD *)a2 + 1);
    do
    {
      v7 = a1;
      v8 = (v3 + v5) / 2;
      v9 = *(_QWORD *)(16 * v8 + v6) - (_QWORD)a1;
      while ( 1 )
      {
        v10 = *v7;
        if ( *v7 != v7[v9] )
          break;
        ++v7;
        if ( !v10 )
        {
          v11 = 0;
          goto LABEL_7;
        }
      }
      v11 = *v7 < (unsigned int)v7[v9] ? -1 : 1;
LABEL_7:
      if ( v11 < 0 )
      {
        v3 = v8 - 1;
      }
      else
      {
        if ( v11 <= 0 )
          return *(__int64 (**)(void))(v6 + 16 * v8 + 8);
        v5 = v8 + 1;
      }
    }
    while ( v3 >= v5 );
  }
  return (__int64 (*)(void))v2;
}

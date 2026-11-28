/*
 * XREFs of ?LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z @ 0x1800C6B7C
 * Callers:
 *     DelayLoadFailureHook @ 0x180063A50 (DelayLoadFailureHook.c)
 *     DelayLoadFailureHookLookup @ 0x1800C6B20 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     <none>
 */

__int64 (*__fastcall LookupHandlerByOrdinal(unsigned int a1, const struct _DLOAD_ORDINAL_MAP *a2))(void)
{
  __int64 v2; // r9
  int v3; // r8d
  int v5; // r10d
  __int64 v6; // r11
  __int64 v7; // rcx

  v2 = 0LL;
  v3 = *(_DWORD *)a2 - 1;
  v5 = 0;
  if ( v3 >= 0 )
  {
    v6 = *((_QWORD *)a2 + 1);
    do
    {
      v7 = (v3 + v5) / 2;
      if ( a1 >= *(_DWORD *)(v6 + 16 * v7) )
      {
        if ( a1 <= *(_DWORD *)(v6 + 16LL * ((v3 + v5) / 2)) )
          return *(__int64 (**)(void))(v6 + 16 * v7 + 8);
        v5 = v7 + 1;
      }
      else
      {
        v3 = v7 - 1;
      }
    }
    while ( v3 >= v5 );
  }
  return (__int64 (*)(void))v2;
}

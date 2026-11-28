/*
 * XREFs of DelayLoadFailureHookLookup @ 0x1800B5B80
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z @ 0x180066204 (-LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z.c)
 *     ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z @ 0x180066294 (-FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z.c)
 *     ?LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z @ 0x1800B5BE0 (-LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z.c)
 */

__int64 (*__fastcall DelayLoadFailureHookLookup(const char *a1, const char *a2, const struct _DLOAD_DLL_MAP *a3))(void)
{
  __int64 v4; // rbx
  const struct _DLOAD_DLL_ENTRY *Dll; // rax
  const struct _DLOAD_PROCNAME_MAP *v6; // rdx
  const struct _DLOAD_ORDINAL_MAP *v8; // rdx

  v4 = 0LL;
  Dll = FindDll(a1, a3);
  if ( Dll )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v6 = (const struct _DLOAD_PROCNAME_MAP *)*((_QWORD *)Dll + 1);
      if ( v6 )
        return LookupHandlerByName(a2, v6);
    }
    v8 = (const struct _DLOAD_ORDINAL_MAP *)*((_QWORD *)Dll + 2);
    if ( v8 )
      return LookupHandlerByOrdinal((unsigned int)a2, v8);
  }
  return (__int64 (*)(void))v4;
}

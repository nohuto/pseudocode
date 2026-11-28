/*
 * XREFs of DelayLoadFailureHook @ 0x180065EF0
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x180026E40 (RaiseException.c)
 *     ?LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z @ 0x180065F54 (-LookupHandlerByName@@YAP6A_JXZPEBDPEBU_DLOAD_PROCNAME_MAP@@@Z.c)
 *     ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z @ 0x180065FE4 (-FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z.c)
 *     ?LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z @ 0x1800B4B60 (-LookupHandlerByOrdinal@@YAP6A_JXZKPEBU_DLOAD_ORDINAL_MAP@@@Z.c)
 */

__int64 (*__fastcall DelayLoadFailureHook(PCSTR a1, unsigned __int64 a2))(void)
{
  const struct _DLOAD_DLL_ENTRY *Dll; // rax
  const struct _DLOAD_PROCNAME_MAP *v5; // rdx
  __int64 (*result)(void); // rax
  const struct _DLOAD_ORDINAL_MAP *v7; // rdx
  ULONG_PTR Arguments[3]; // [rsp+20h] [rbp-18h] BYREF

  Dll = FindDll(a1, (const struct _DLOAD_DLL_MAP *)&g_DllMap);
  if ( !Dll )
    goto LABEL_9;
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 && (v5 = (const struct _DLOAD_PROCNAME_MAP *)*((_QWORD *)Dll + 1)) != 0LL )
  {
    result = LookupHandlerByName((const char *)a2, v5);
  }
  else
  {
    v7 = (const struct _DLOAD_ORDINAL_MAP *)*((_QWORD *)Dll + 2);
    if ( !v7 )
      goto LABEL_9;
    result = LookupHandlerByOrdinal(a2, v7);
  }
  if ( !result )
  {
LABEL_9:
    Arguments[0] = (ULONG_PTR)a1;
    Arguments[1] = a2;
    RaiseException(0x505u, 1u, 2u, Arguments);
    return 0LL;
  }
  return result;
}

/*
 * XREFs of ??0CClsidFlagChecker@@QEAA@PEBU_GUID@@W4EnumCLSIDHive@0@@Z @ 0x180524B58
 * Callers:
 *     ?GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z @ 0x18046015C (-GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z.c)
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180524F28 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 * Callees:
 *     <none>
 */

GUID *__fastcall CClsidFlagChecker::CClsidFlagChecker(GUID *a1, GUID *a2, unsigned int a3)
{
  GUID v3; // xmm0

  *(_QWORD *)a1[1].Data4 = 0LL;
  a1[1].Data1 = a3;
  if ( a2 )
  {
    a1[2].Data1 = -2147221497;
    v3 = *a2;
  }
  else
  {
    a1[2].Data1 = -2147023728;
    v3 = GUID_NULL;
  }
  *a1 = v3;
  return a1;
}

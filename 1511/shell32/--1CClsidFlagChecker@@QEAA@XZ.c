/*
 * XREFs of ??1CClsidFlagChecker@@QEAA@XZ @ 0x180524B90
 * Callers:
 *     ?GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z @ 0x18046015C (-GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z.c)
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180524F28 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 * Callees:
 *     <none>
 */

void __fastcall CClsidFlagChecker::~CClsidFlagChecker(CClsidFlagChecker *this)
{
  HKEY v1; // rcx

  v1 = (HKEY)*((_QWORD *)this + 3);
  if ( v1 )
    RegCloseKey(v1);
}

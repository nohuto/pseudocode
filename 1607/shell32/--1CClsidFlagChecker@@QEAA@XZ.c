/*
 * XREFs of ??1CClsidFlagChecker@@QEAA@XZ @ 0x180192ABC
 * Callers:
 *     ?GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z @ 0x1801927F4 (-GetFlagsForClsid@@YAJAEBU_GUID@@HPEAW4HANDLERFLAGS@@@Z.c)
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x180502520 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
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

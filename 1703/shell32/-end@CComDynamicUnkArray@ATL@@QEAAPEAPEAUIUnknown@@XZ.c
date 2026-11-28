/*
 * XREFs of ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x180442A20
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x18043D73C (--1CShellFolderViewOC@@IEAA@XZ.c)
 *     ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x18043D964 (-Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z.c)
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18043F0E0 (-EnumConnections@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_.c)
 * Callees:
 *     <none>
 */

struct IUnknown **__fastcall ATL::CComDynamicUnkArray::end(ATL::CComDynamicUnkArray *this)
{
  if ( *((int *)this + 2) >= 2 )
    return (struct IUnknown **)(*(_QWORD *)this + 8LL * *((int *)this + 2));
  else
    return (struct IUnknown **)((char *)this + 8 * *((int *)this + 2));
}

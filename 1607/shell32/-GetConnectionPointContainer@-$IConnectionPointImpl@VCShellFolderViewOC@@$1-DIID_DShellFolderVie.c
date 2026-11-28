/*
 * XREFs of ?GetConnectionPointContainer@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIConnectionPointContainer@@@Z @ 0x1804BFCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::GetConnectionPointContainer(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64); // rcx

  v3 = 0LL;
  if ( a1 )
    v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))(a1 - 40);
  return (**v3)(v3, &IID_IConnectionPointContainer, a2);
}

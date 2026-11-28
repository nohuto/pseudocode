/*
 * XREFs of ?GetTypeInfo@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18043CAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x18043C914 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::GetTypeInfo(
        __int64 a1,
        int a2,
        LCID a3,
        __int64 *a4)
{
  __int64 result; // rax
  __int64 v6; // rcx

  if ( a2 )
    return 2147614731LL;
  if ( !a4 )
    return 2147500035LL;
  *a4 = 0LL;
  result = 0LL;
  v6 = qword_1805EE2E8;
  if ( !qword_1805EE2E8 )
  {
    result = ATL::CComTypeInfoHolder::GetTI(
               (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
               a3);
    v6 = qword_1805EE2E8;
  }
  *a4 = v6;
  if ( qword_1805EE2E8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1805EE2E8 + 8LL))(qword_1805EE2E8);
    return 0LL;
  }
  return result;
}

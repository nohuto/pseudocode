/*
 * XREFs of ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804BB0B0
 * Callers:
 *     ?GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x1804BB89C (-GetIDsOfNames@CComTypeInfoHolder@ATL@@QEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?Invoke@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804BCD90 (-Invoke@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@@3U3@B$.c)
 * Callees:
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804BBDB8 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::CComTypeInfoHolder::EnsureTI(ATL::CComTypeInfoHolder *this, LCID a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !qword_180709B80 || !qword_180709B90 )
    return ATL::CComTypeInfoHolder::GetTI(
             (ATL::CComTypeInfoHolder *)ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
             a2);
  return result;
}

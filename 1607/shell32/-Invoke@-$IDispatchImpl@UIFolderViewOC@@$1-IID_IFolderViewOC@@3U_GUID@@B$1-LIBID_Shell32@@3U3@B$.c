/*
 * XREFs of ?Invoke@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1804C1000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804BF664 (-EnsureTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::IDispatchImpl<IFolderViewOC,&_GUID const IID_IFolderViewOC,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::Invoke(
        ATL::CComTypeInfoHolder *a1,
        unsigned int a2,
        __int64 a3,
        LCID a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax

  result = ATL::CComTypeInfoHolder::EnsureTI(a1, a4);
  if ( qword_1806BA6C0 )
    return (*(__int64 (__fastcall **)(__int64, ATL::CComTypeInfoHolder *, _QWORD, _QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)qword_1806BA6C0 + 88LL))(
             qword_1806BA6C0,
             a1,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}

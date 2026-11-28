/*
 * XREFs of ?GetClassInfoW@?$IProvideClassInfo2Impl@$1?CLSID_ShellFolderView@@3U_GUID@@B$0A@$1?LIBID_Shell32@@3U2@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJPEAPEAUITypeInfo@@@Z @ 0x18043C2D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x18043C914 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::GetClassInfoW(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  result = 0LL;
  v4 = qword_1805EEF20;
  if ( !qword_1805EEF20 )
  {
    result = ATL::CComTypeInfoHolder::GetTI(
               (ATL::CComTypeInfoHolder *)ATL::IProvideClassInfo2Impl<&_GUID const CLSID_ShellFolderView,0,&_GUID const LIBID_Shell32,1,0,ATL::CComTypeInfoHolder>::_tih,
               0);
    v4 = qword_1805EEF20;
  }
  *a2 = v4;
  if ( qword_1805EEF20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1805EEF20 + 8LL))(qword_1805EEF20);
    return 0LL;
  }
  return result;
}

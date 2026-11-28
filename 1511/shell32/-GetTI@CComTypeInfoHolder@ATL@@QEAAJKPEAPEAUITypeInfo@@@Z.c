/*
 * XREFs of ?GetTI@CComTypeInfoHolder@ATL@@QEAAJKPEAPEAUITypeInfo@@@Z @ 0x1804BBFB8
 * Callers:
 *     ?GetClassInfoW@?$IProvideClassInfo2Impl@$1?CLSID_ShellFolderView@@3U_GUID@@B$0A@$1?LIBID_Shell32@@3U2@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJPEAPEAUITypeInfo@@@Z @ 0x1804BB700 (-GetClassInfoW@-$IProvideClassInfo2Impl@$1-CLSID_ShellFolderView@@3U_GUID@@B$0A@$1-LIBID_Shell32.c)
 *     ?GetTypeInfo@?$IDispatchImpl@UIFolderViewOC@@$1?IID_IFolderViewOC@@3U_GUID@@B$1?LIBID_Shell32@@3U3@B$00$0A@VCComTypeInfoHolder@ATL@@@ATL@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1804BC020 (-GetTypeInfo@-$IDispatchImpl@UIFolderViewOC@@$1-IID_IFolderViewOC@@3U_GUID@@B$1-LIBID_Shell32@@3.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z @ 0x1804BBDB8 (-GetTI@CComTypeInfoHolder@ATL@@QEAAJK@Z.c)
 */

__int64 __fastcall ATL::CComTypeInfoHolder::GetTI(ATL::CComTypeInfoHolder *this, LCID a2, struct ITypeInfo **a3)
{
  __int64 result; // rax
  __int64 v6; // rdi

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  result = 0LL;
  if ( !*((_QWORD *)this + 3) )
    result = ATL::CComTypeInfoHolder::GetTI(this, a2);
  *a3 = (struct ITypeInfo *)*((_QWORD *)this + 3);
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0LL;
  }
  return result;
}

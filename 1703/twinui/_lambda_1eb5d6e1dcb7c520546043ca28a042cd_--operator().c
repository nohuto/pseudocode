/*
 * XREFs of _lambda_1eb5d6e1dcb7c520546043ca28a042cd_::operator() @ 0x1801273D0
 * Callers:
 *     CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_1eb5d6e1dcb7c520546043ca28a042cd___ @ 0x180292C60 (CSimpleHashTable_DirectUI--Element_____ptr64_CImmersiveOpenWithUI--ElementData______ea_180292C60.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x1802954C8 (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180297844 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 */

__int64 __fastcall lambda_1eb5d6e1dcb7c520546043ca28a042cd_::operator()(
        DirectUI::Element *key,
        DirectUI::Element *value,
        IAssocHandler **a3)
{
  CImmersiveOpenWithUI *v6; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > progIdString; // [rsp+58h] [rbp+20h] BYREF

  if ( !CImmersiveOpenWithUI::IsDefaultBrowserTile(value) && value != (DirectUI::Element *)key->__vftable )
  {
    progIdString.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &progIdString,
      0LL);
    if ( CImmersiveOpenWithUI::TryGetProgIdFromHandler(v6, *a3, &progIdString.m_ptr) >= 0 )
      (*(void (__fastcall **)(HGADGET__ *, wchar_t *, _QWORD, _QWORD))(*(_QWORD *)key->_hgDisplayNode + 32LL))(
        key->_hgDisplayNode,
        progIdString.m_ptr,
        *((_QWORD *)key->_pBehaviorStore + 42),
        0LL);
    if ( progIdString.m_ptr )
      CoTaskMemFree(progIdString.m_ptr);
  }
  return 1LL;
}

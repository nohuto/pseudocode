/*
 * XREFs of _lambda_1eb5d6e1dcb7c520546043ca28a042cd_::operator() @ 0x1801D8790
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_1eb5d6e1dcb7c520546043ca28a042cd_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1eb5d6e1dcb7c520546043ca28a042cd_@@AEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x18039307C (--$s_EnumAdaptor@V_lambda_1eb5d6e1dcb7c520546043ca28a042cd_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18039523C (-IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180397334 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 */

__int64 __fastcall lambda_1eb5d6e1dcb7c520546043ca28a042cd_::operator()(
        __int64 a1,
        struct DirectUI::Element *a2,
        struct IAssocHandler **a3)
{
  struct IAssocHandler *v6; // rbx
  unsigned __int16 **v7; // rax
  CImmersiveOpenWithUI *v8; // rcx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  if ( !CImmersiveOpenWithUI::IsDefaultBrowserTile(a2) && a2 != *(struct DirectUI::Element **)a1 )
  {
    pv = 0LL;
    v6 = *a3;
    v7 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
    if ( CImmersiveOpenWithUI::TryGetProgIdFromHandler(v8, v6, v7) >= 0 )
      (*(void (__fastcall **)(_QWORD, LPVOID, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(
        *(_QWORD *)(a1 + 8),
        pv,
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 320LL),
        0LL);
    if ( pv )
      CoTaskMemFree(pv);
  }
  return 1LL;
}

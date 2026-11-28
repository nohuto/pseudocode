/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1804BB2E0
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1804BEFF0 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopForegroundPolicy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180098C50 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopForegroundPolicy@@VNil@Details@WRL@Micr.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x1804BA5F8 (--0CAppListExtensionItem@@QEAA@XZ.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        IAppLayoutItem *peli,
        IShellItem *psi,
        IAppListItem **ppAppListItem)
{
  __int64 v5; // rbx
  CAppListExtensionItem *v7; // rax
  __int64 v8; // rax
  int v9; // eax
  int v10; // edi
  const _GUID *v11; // rcx

  *ppAppListItem = 0LL;
  v5 = 0LL;
  v7 = (CAppListExtensionItem *)operator new(0x38uLL, &std::nothrow);
  if ( v7 && (CAppListExtensionItem::CAppListExtensionItem(v7), (v5 = v8) != 0) )
    v9 = 0;
  else
    v9 = -1;
  if ( v9 == -1 )
  {
    v10 = -2147024882;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)(v5 + 24));
    v10 = psi->QueryInterface(psi, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)(v5 + 24));
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)(v5 + 16), peli);
      *ppAppListItem = 0LL;
      if ( InlineIsEqualGUID(&GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *ppAppListItem = (IAppListItem *)v5;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
        v10 = 0;
      }
      else if ( InlineIsEqualGUID(v11, v11) )
      {
        *ppAppListItem = (IAppListItem *)v5;
        v10 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        v10 = -2147467262;
      }
    }
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopForegroundPolicy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppListItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v5);
  return (unsigned int)v10;
}

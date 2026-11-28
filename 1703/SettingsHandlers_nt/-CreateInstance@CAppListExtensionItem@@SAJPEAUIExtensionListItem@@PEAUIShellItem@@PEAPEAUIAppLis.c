/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18022B894
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x1802330B0 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x18022A58C (--0CAppListExtensionItem@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIRadioManagerNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022F810 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIRadioManagerNotifySink@@VNil@Details@WRL@Microsoft@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        struct IExtensionListItem *a1,
        struct IShellItem *a2,
        struct IAppListItem **a3)
{
  CAppListExtensionItem *v5; // rbx
  CAppListExtensionItem *v7; // rax
  int v8; // eax
  int v9; // edi
  const GUID *v10; // rcx
  struct IExtensionListItem *v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v7 = (CAppListExtensionItem *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v5 = CAppListExtensionItem::CAppListExtensionItem(v7)) != 0LL )
    v8 = 0;
  else
    v8 = -1;
  if ( v8 == -1 )
  {
    v9 = -2147024882;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v5 + 3);
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (char *)v5 + 24);
    if ( v9 >= 0 )
    {
      if ( *((struct IExtensionListItem **)v5 + 2) != a1 )
      {
        v12 = a1;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
        v12 = (struct IExtensionListItem *)*((_QWORD *)v5 + 2);
        *((_QWORD *)v5 + 2) = a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      }
      *a3 = 0LL;
      if ( InlineIsEqualGUID(&GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v5;
        (*(void (__fastcall **)(CAppListExtensionItem *))(*(_QWORD *)v5 + 8LL))(v5);
        v9 = 0;
      }
      else if ( InlineIsEqualGUID(v10, v10) )
      {
        *a3 = v5;
        v9 = 0;
        (*(void (__fastcall **)(CAppListExtensionItem *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        v9 = -2147467262;
      }
    }
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIRadioManagerNotifySink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  return (unsigned int)v9;
}

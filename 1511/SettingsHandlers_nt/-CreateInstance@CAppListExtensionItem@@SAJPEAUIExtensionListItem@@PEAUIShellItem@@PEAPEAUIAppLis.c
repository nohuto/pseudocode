/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180218C00
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x18021C364 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180005810 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIRadioManagerNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A45A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIRadioManagerNotifySink@@VNil@Details@WRL@Microsoft@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x180217C28 (--0CAppListExtensionItem@@QEAA@XZ.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        struct IExtensionListItem *a1,
        struct IShellItem *a2,
        struct IAppListItem **a3)
{
  CAppListExtensionItem *v5; // rbx
  CAppListExtensionItem *v7; // rax
  CAppListExtensionItem *v8; // rax
  int v9; // esi
  const struct _GUID *v10; // rcx
  struct IExtensionListItem *v12; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v7 = (CAppListExtensionItem *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CAppListExtensionItem::CAppListExtensionItem(v7), (v5 = v8) != 0LL) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8 + 3);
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
  else
  {
    v9 = -2147024882;
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIRadioManagerNotifySink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v5);
  return (unsigned int)v9;
}

/*
 * XREFs of ??$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QEAPEAVCPickerClosingOperation@@AEAH@Z @ 0x180473658
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x180478B60 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPickerClosingEventArgs@@QEAA@PEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H@Z @ 0x180474BB0 (--0CPickerClosingEventArgs@@QEAA@PEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805B1EA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactPreferenceManager@Internal@Contacts@Applicatio.c)
 */

CPickerClosingEventArgs **__fastcall Microsoft::WRL::Details::Make<CPickerClosingEventArgs,CPickerClosingOperation *,int &>(
        CPickerClosingEventArgs **a1,
        struct Windows::Storage::Pickers::Provider::IPickerClosingOperation **a2,
        int *a3)
{
  CPickerClosingEventArgs *v6; // rax
  CPickerClosingEventArgs *v7; // rdi

  *a1 = 0LL;
  v6 = (CPickerClosingEventArgs *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CPickerClosingEventArgs::CPickerClosingEventArgs(v6, *a2, *a3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(*a1);
    *a1 = v7;
  }
  return a1;
}

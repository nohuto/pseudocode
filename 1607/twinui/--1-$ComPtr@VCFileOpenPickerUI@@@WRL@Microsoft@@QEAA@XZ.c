/*
 * XREFs of ??1?$ComPtr@VCFileOpenPickerUI@@@WRL@Microsoft@@QEAA@XZ @ 0x1804614D4
 * Callers:
 *     _Microsoft::WRL::Details::Make_CFileOpenPickerUI_Microsoft::WRL::WeakRef_&___ptr64__::_1_::dtor$0 @ 0x18045F61A (_Microsoft--WRL--Details--Make_CFileOpenPickerUI_Microsoft--WRL--WeakRef_-___ptr64__--_1_--dtor$.c)
 *     _CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize_::_1_::dtor$4 @ 0x180469FD4 (_CFileOpenPickerActivatedEventArgs--RuntimeClassInitialize_--_1_--dtor$4.c)
 *     _CFileSavePickerActivatedEventArgs::RuntimeClassInitialize_::_1_::dtor$4 @ 0x18046A172 (_CFileSavePickerActivatedEventArgs--RuntimeClassInitialize_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180469640 (-Release@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFileOpenPickerUI>::~ComPtr<CFileOpenPickerUI>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result);
  }
  return result;
}

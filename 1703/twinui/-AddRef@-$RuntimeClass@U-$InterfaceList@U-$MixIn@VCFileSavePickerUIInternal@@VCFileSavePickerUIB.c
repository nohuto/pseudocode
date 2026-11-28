/*
 * XREFs of ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileSavePickerUIInternal@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027A920
 * Callers:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIInputHostLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180130080 (-AddRef@-$RuntimeClass@U-$InterfaceList@UILightDismissNotification@@U-$InterfaceList@UIInputHost.c)
 *     ?AddRef@CFileOpenPickerUIInternal@@WBA@EAAKXZ @ 0x180130940 (-AddRef@CFileOpenPickerUIInternal@@WBA@EAAKXZ.c)
 *     ?AddRef@CFileSavePickerUIInternal@@W7EAAKXZ @ 0x180134470 (-AddRef@CFileSavePickerUIInternal@@W7EAAKXZ.c)
 *     ?AddRef@CFileOpenPickerUIInternal@@WDA@EAAKXZ @ 0x180134480 (-AddRef@CFileOpenPickerUIInternal@@WDA@EAAKXZ.c)
 *     ?AddRef@CFileSavePickerUIInternal@@WDI@EAAKXZ @ 0x180134490 (-AddRef@CFileSavePickerUIInternal@@WDI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUIInternal,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IHostedViewEventSink>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(
        CFileSavePickerUIInternal *this)
{
  signed __int64 rawValue; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    if ( (_DWORD)rawValue == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = rawValue + 1;
    v4 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v4 == rawValue )
      return v3;
  }
  return (unsigned int)Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
}

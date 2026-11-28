/*
 * XREFs of ??_GCCachedFileUpdateManager@@UEAAPEAXI@Z @ 0x1803A7160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803A6954 (--1-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFileUpdateManager@Pick.c)
 */

CCachedFileUpdateManager *__fastcall CCachedFileUpdateManager::`scalar deleting destructor'(
        CCachedFileUpdateManager *this,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

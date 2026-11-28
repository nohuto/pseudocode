/*
 * XREFs of ?add_FileUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18047FE00
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x18047E99C (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storag_ea_18047E99C.c)
 *     ?_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ @ 0x18047FA9C (-_EnsureSinkRegistered@CCachedFileUpdaterUI@@AEAAJXZ.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::add_FileUpdateRequested(
        CCachedFileUpdaterUI *this,
        __int64 a2,
        struct IUnknown **a3)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, (const EVENT_DESCRIPTOR *)"|\b");
  result = CCachedFileUpdaterUI::_EnsureSinkRegistered(this);
  if ( (int)result >= 0 )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             (_QWORD *)this + 12,
             a2,
             a3);
  return result;
}

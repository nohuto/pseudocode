/*
 * XREFs of ??1?$RuntimeClass@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1804614F8
 * Callers:
 *     ??1CDevicePickerExperienceManager@@UEAA@XZ @ 0x180362234 (--1CDevicePickerExperienceManager@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@U?$CloakedIid@UICachedFileUpdaterInternal@@@67@VNil@Details@67@V9Details@67@V9Details@67@V9Details@67@V9Details@67@V9Details@67@V9Details@67@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180362570 (--_E-$RuntimeClass@UICachedFileUpdaterUI@Provider@Storage@Windows@@U-$CloakedIid@UICachedFileUpd.c)
 *     ??1CQuickConnectExperienceManager@@UEAA@XZ @ 0x180369000 (--1CQuickConnectExperienceManager@@UEAA@XZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1803720F4 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILightDismissNotification@@UIInputHostLayoutChanges@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAA@XZ @ 0x18037C820 (--1-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILightDismissNotification@@UIInputHos.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18037C860 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1CCachedFileUpdaterUI@@UEAA@XZ @ 0x180461A04 (--1CCachedFileUpdaterUI@@UEAA@XZ.c)
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ @ 0x180461CF8 (--1CFileOpenPickerUIInternal@@UEAA@XZ.c)
 *     ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x180462450 (--_GCFileSavePickerUIInternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DF790 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 < 0 )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             2 * v2,
             a2);
  return result;
}

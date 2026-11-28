/*
 * XREFs of ?ApplicationViewFilteredCollection_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18042A4E8
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180423DB4 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIObjectCollection@@@Details@WRL@Microsoft@@YAJPEAPEAVApplicationViewFilteredCollection@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIObjectCollection@@@Z @ 0x18042A008 (--$MakeAndInitialize@VApplicationViewFilteredCollection@@V1@AEAPEAUIApplicationViewCollection@@A.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection_CreateInstance(
        IApplicationViewCollection *viewCollection,
        IApplicationViewVisibilityDebouncedNotificationService *viewEvents,
        IObjectCollection *filteredViews,
        const _GUID *resultInterface,
        void **viewCollection_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  IApplicationViewCollection *arg1; // [rsp+40h] [rbp+8h] BYREF
  IApplicationViewVisibilityDebouncedNotificationService *arg2; // [rsp+48h] [rbp+10h] BYREF
  IObjectCollection *arg3; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewFilteredCollection> spThis; // [rsp+58h] [rbp+20h] BYREF

  arg3 = filteredViews;
  arg2 = viewEvents;
  arg1 = viewCollection;
  v5 = viewCollection_0;
  spThis.ptr_ = 0LL;
  *viewCollection_0 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<ApplicationViewFilteredCollection,ApplicationViewFilteredCollection,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IObjectCollection * &>(
         &spThis.ptr_,
         &arg1,
         &arg2,
         &arg3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = spThis.ptr_->QueryInterface(spThis.ptr_, &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc, v5);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xCAu,
        "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC9u,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  return v7;
}

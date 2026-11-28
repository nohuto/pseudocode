/*
 * XREFs of ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A0E84
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18002CFB0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookNotificationInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellH.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveShellHookNotificationInternal@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002D8A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002D8A0.c)
 *     ??$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Z @ 0x1800A0F30 (--$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellHookNotificationHolder::CreateInstance(
        unsigned __int64 ullNotifyMask,
        IImmersiveShellHookNotification *pNotify,
        CShellHookNotificationHolder *ppvObject,
        void **a4)
{
  CShellHookNotificationHolder *ptr; // rbx
  unsigned int v6; // edi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  unsigned int Interface; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal> *); // rax
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  IImmersiveShellHookNotification *v12; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CShellHookNotificationHolder> spHolder; // [rsp+50h] [rbp+18h] BYREF

  spHolder.ptr_ = ppvObject;
  v12 = pNotify;
  v11 = ullNotifyMask;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CShellHookNotificationHolder,unsigned __int64 &,IImmersiveShellHookNotification * &>(
    &spHolder,
    &v11,
    &v12);
  ptr = spHolder.ptr_;
  v6 = spHolder.ptr_ == 0LL ? 0x8007000E : 0;
  if ( spHolder.ptr_ )
  {
    QueryInterface = spHolder.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::QueryInterface(
                    spHolder.ptr_,
                    &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8,
                    a4);
    else
      Interface = QueryInterface(spHolder.ptr_, &GUID_eb09ef2c_0f40_48c3_9b79_9b35f09002a8, a4);
    v6 = Interface;
  }
  if ( ptr )
  {
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal> *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveShellHookNotificationInternal>::Release(ptr);
    else
      Release(ptr);
  }
  return v6;
}

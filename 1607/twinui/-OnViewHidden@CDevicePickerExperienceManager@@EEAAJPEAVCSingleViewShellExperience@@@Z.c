/*
 * XREFs of ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180362E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800264A4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ??$QueueTask@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@Z @ 0x180361F94 (--$QueueTask@V_lambda_e2cdeeea6620506eda8481be2b74fd54_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_ @ 0x1803621B8 (_lambda_e2cdeeea6620506eda8481be2b74fd54_--__lambda_e2cdeeea6620506eda8481be2b74fd54_.c)
 *     ?InternalAddRef@?$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x180362C60 (-InternalAddRef@-$ComPtr@VCDevicePickerExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803635B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDevicePickerExperienceManager@Experience_ea_1803635B0.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x1803808C8 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDevicePickerExperienceManager::OnViewHidden(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // r14d
  _QWORD *v4; // rbx
  HANDLE v5; // rax
  signed int Error; // eax
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rcx
  HANDLE hObject; // [rsp+28h] [rbp-38h] BYREF
  char v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-20h] BYREF
  char v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+90h] [rbp+30h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+40h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  v3 = 0;
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CDevicePickerExperienceManager *)((char *)this + 240));
  if ( *((_QWORD *)this + 36) && *((_DWORD *)this + 80) )
  {
    hObject = 0LL;
    v12 = 0;
    v4 = (_QWORD *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&((__int64)&hObject);
    v5 = OpenProcess(0x100000u, 0, *((_DWORD *)this + 80));
    *v4 = v5;
    if ( v5 )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      v16 = (__int64)this - 48;
      Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::InternalAddRef(&v16);
      v17 = *((_QWORD *)this + 36);
      v8 = v17;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v17);
      v13 = (__int64)this - 48;
      Microsoft::WRL::ComPtr<CDevicePickerExperienceManager>::InternalAddRef(&v13);
      v14[0] = v8;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v14);
      v14[1] = (__int64)hObject;
      hObject = 0LL;
      v15 = 0;
      v12 = 1;
      v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_e2cdeeea6620506eda8481be2b74fd54_>();
      lambda_e2cdeeea6620506eda8481be2b74fd54_::__lambda_e2cdeeea6620506eda8481be2b74fd54_(&v13);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( this != (CDevicePickerExperienceManager *)48 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((char *)this - 48);
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, Error);
      v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 40LL))(*((_QWORD *)this + 36));
      v3 = v7;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, v7);
      }
    }
    v9 = *((_QWORD *)this + 36);
    if ( v9 )
    {
      *((_QWORD *)this + 36) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    *((_DWORD *)this + 80) = 0;
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, v3);
  }
  return 0LL;
}

/*
 * XREFs of ??4?$ComPtr@VCSafeElementProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803D0E24
 * Callers:
 *     ?OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803D2310 (-OnEntryAdded@CRunningShareSink@@UEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x1803D2560 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z @ 0x1803D27D0 (-OnEntryStatusUpdated@CRunningShareSink@@UEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<CSafeElementProxy> *__fastcall Microsoft::WRL::ComPtr<CSafeElementProxy>::operator=(
        Microsoft::WRL::ComPtr<CSafeElementProxy> *this,
        const Microsoft::WRL::ComPtr<CSafeElementProxy> *other)
{
  PermissionsController *ptr; // r8
  PermissionsController *v4; // rax
  Microsoft::WRL::ComPtr<PermissionsController> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = (PermissionsController *)other->ptr_;
  if ( this->ptr_ != other->ptr_ )
  {
    v6.ptr_ = (PermissionsController *)other->ptr_;
    if ( ptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)&ptr->_cRef);
      ptr = v6.ptr_;
    }
    v4 = (PermissionsController *)this->ptr_;
    this->ptr_ = ptr;
    v6.ptr_ = v4;
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v6);
  }
  return this;
}

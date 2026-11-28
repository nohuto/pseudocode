/*
 * XREFs of ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802FAE4C
 * Callers:
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802FA8E4 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802FACA8 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_ShowContentionDialog(
        CAddToLockScreenOperation *this,
        const wchar_t *pszAppId,
        int *pfAdded)
{
  HRESULT Instance; // ebx
  HWND__ *hwnd; // rcx
  __int64 v8; // rbx
  Microsoft::WRL::ComPtr<ILockScreenContentionFlyout> spAppManager; // [rsp+30h] [rbp-30h] BYREF
  tagPOINT p; // [rsp+38h] [rbp-28h]
  tagRECT rect; // [rsp+40h] [rbp-20h] BYREF

  spAppManager.ptr_ = 0LL;
  *pfAdded = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManager);
  Instance = CoCreateInstance(
               &GUID_ba441419_0b3f_4fb6_a903_d16cc14cca44,
               0LL,
               4u,
               &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
  {
    hwnd = this->_hwnd;
    v8 = 0LL;
    p = 0LL;
    if ( GetWindowRect(hwnd, &rect) )
    {
      p = *(tagPOINT *)&rect.right;
      v8 = *(_QWORD *)&rect.right;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddContentionFlyoutDisplayed_Start);
    Instance = ((__int64 (__fastcall *)(ILockScreenContentionFlyout *, HWND__ *, __int64, const wchar_t *))spAppManager.ptr_->ShowContentionFlyout)(
                 spAppManager.ptr_,
                 this->_hwnd,
                 v8,
                 pszAppId);
    if ( Instance == -2147023673 )
    {
      *pfAdded = 0;
      Instance = 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddContentionFlyoutDisplayed_Stop, Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManager);
  return (unsigned int)Instance;
}

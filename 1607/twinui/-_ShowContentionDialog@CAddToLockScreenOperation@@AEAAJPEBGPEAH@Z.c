/*
 * XREFs of ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x180407CFC
 * Callers:
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x180407768 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x180407B48 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_ShowContentionDialog(HWND *this, const unsigned __int16 *a2, int *a3)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-30h]
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  ppv = 0LL;
  *a3 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_ba441419_0b3f_4fb6_a903_d16cc14cca44,
         0LL,
         4u,
         &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49,
         &ppv);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    if ( GetWindowRect(this[2], &Rect) )
      v8 = *(_QWORD *)&Rect.right;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddContentionFlyoutDisplayed_Start);
    v6 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           this[2],
           v8,
           a2);
    if ( v6 == -2147023673 )
    {
      *a3 = 0;
      v6 = 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddContentionFlyoutDisplayed_Stop, v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}

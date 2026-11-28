/*
 * XREFs of ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180061C50
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800BEFE0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$?4UICoreWindow@Core@UI@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICoreWindow@Core@UI@Windows@@@Z @ 0x18004FCD4 (--$-4UICoreWindow@Core@UI@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICor.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180067240 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18006747C (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActionSetting::Invoke(_BYTE *a1, __int64 a2, _OWORD *a3, const char *a4)
{
  __int64 *v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    *((_OWORD *)a1 + 12) = *a3;
    if ( *((_DWORD *)a1 + 52) )
    {
      v5 = (__int64 *)(a1 + 216);
      if ( !*v5 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>(v5, a2);
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)a1 + 192LL))(a1, a1);
      }
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>((__int64 *)a1 + 27, a2);
    v6 = SystemSettings::DataModel::CActionSetting::_InvokeInternal((SystemSettings::DataModel::CActionSetting *)a1);
    v7 = v6;
    if ( v6 >= 0 )
    {
LABEL_10:
      if ( a1[160] )
        a1[162] = 1;
      else
        SystemSettings::DataModel::CSettingBase::_NotifySyncService((SystemSettings::DataModel::CSettingBase *)a1);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x703,
      (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
      (const char *)(unsigned int)v6);
    if ( a1[160] )
      a1[162] = 1;
    else
      SystemSettings::DataModel::CSettingBase::_NotifySyncService((SystemSettings::DataModel::CSettingBase *)a1);
    result = v7;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x708,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           a4);
  }
  return result;
}

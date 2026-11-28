/*
 * XREFs of ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800688B0
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800CE880 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?4UICoreWindow@Core@UI@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICoreWindow@Core@UI@Windows@@@Z @ 0x18005784C (--$-4UICoreWindow@Core@UI@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICor.c)
 *     wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___ @ 0x18005AB6C (wil--ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006DBA0 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18006DD80 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActionSetting::Invoke(_DWORD *a1)
{
  __int64 v2; // r9
  _OWORD *v3; // r8
  __int64 *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  SystemSettings::DataModel::CSettingBase *v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = a1;
  wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___((__int64)&v8, &v11);
  *((_OWORD *)a1 + 11) = *v3;
  v4 = (__int64 *)(a1 + 50);
  if ( a1[48] )
  {
    if ( !*v4 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>(v4, v2);
      (*(void (__fastcall **)(_DWORD *, _DWORD *))(*(_QWORD *)a1 + 192LL))(a1, a1);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>(v4, v2);
    v5 = SystemSettings::DataModel::CActionSetting::_InvokeInternal((SystemSettings::DataModel::CActionSetting *)a1);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6BD,
        (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v5);
      goto LABEL_7;
    }
  }
  v6 = 0;
LABEL_7:
  if ( v9 )
  {
    v9 = 0;
    if ( *((_BYTE *)v8 + 144) )
      *((_BYTE *)v8 + 146) = 1;
    else
      SystemSettings::DataModel::CSettingBase::_NotifySyncService(v8);
  }
  return v6;
}

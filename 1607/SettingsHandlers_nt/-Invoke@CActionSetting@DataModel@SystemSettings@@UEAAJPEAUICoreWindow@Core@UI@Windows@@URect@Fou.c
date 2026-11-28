/*
 * XREFs of ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180061C10
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800F3760 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI.c)
 * Callees:
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18000FD80 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?4UICoreWindow@Core@UI@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICoreWindow@Core@UI@Windows@@@Z @ 0x18005D85C (--$-4UICoreWindow@Core@UI@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICor.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800640CC (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActionSetting::Invoke(__int64 a1, __int64 a2, _OWORD *a3)
{
  bool v3; // zf
  __int64 *v5; // rcx
  unsigned int v6; // edi

  v3 = *(_DWORD *)(a1 + 192) == 0;
  *(_OWORD *)(a1 + 176) = *a3;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>((__int64 *)(a1 + 200), a2);
    v6 = SystemSettings::DataModel::CActionSetting::_InvokeInternal((SystemSettings::DataModel::CActionSetting *)a1);
  }
  else
  {
    v5 = (__int64 *)(a1 + 200);
    if ( !*v5 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>(v5, a2);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 192LL))(a1, a1);
    }
    v6 = 0;
  }
  if ( *(_BYTE *)(a1 + 144) )
    *(_BYTE *)(a1 + 146) = 1;
  else
    SystemSettings::DataModel::CSettingBase::_NotifySyncService((SystemSettings::DataModel::CSettingBase *)a1);
  return v6;
}

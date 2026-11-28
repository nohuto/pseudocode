/*
 * XREFs of ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007BF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007C63C (-_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007CA30 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  int CurrentActiveVoice; // edi
  const WCHAR **Ptr; // rax
  const WCHAR *v6; // rcx
  BSTR pbstr; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  SystemSettings::DataModel::CNarratorVoicesSetting::_DoInitialization((SystemSettings::DataModel::CNarratorVoicesSetting *)this);
  pbstr = 0LL;
  CurrentActiveVoice = SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                         (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
                         (unsigned __int16 **)&pbstr);
  if ( CurrentActiveVoice < 0 )
  {
    if ( SysStringLen(pbstr) )
      CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(pbstr, a2);
  }
  else
  {
    AcquireSRWLockShared(this + 38);
    v9 = this + 38;
    Ptr = (const WCHAR **)this[33].Ptr;
    if ( Ptr )
    {
      v6 = Ptr[3];
      if ( !v6 || !*v6 )
        v6 = *Ptr;
      CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(v6, a2);
    }
    else
    {
      CurrentActiveVoice = -2147467259;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  }
  SysFreeString(pbstr);
  return (unsigned int)CurrentActiveVoice;
}

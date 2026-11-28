/*
 * XREFs of ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007D8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007E370 (-_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007E7B4 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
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
    Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 36, &v9);
    Ptr = (const WCHAR **)this[31].Ptr;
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

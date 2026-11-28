/*
 * XREFs of ?DoGetValueAsyncWork@CTimeFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D38D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CTimeFormatSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CTimeFormatSetting *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  signed int v4; // eax
  const unsigned __int16 *v5; // r8
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  _RTL_CRITICAL_SECTION *v8[2]; // [rsp+20h] [rbp-158h] BYREF
  WCHAR LCData[152]; // [rsp+30h] [rbp-148h] BYREF

  v8[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v2 = 0;
  if ( EnumTimeFormatsEx(
         SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc,
         0LL,
         *(_DWORD *)(*((_QWORD *)this + 10) + 20LL),
         (LPARAM)this) )
  {
    goto LABEL_5;
  }
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
  if ( v2 >= 0 )
  {
LABEL_5:
    memset_0(LCData, 0, 0x12CuLL);
    if ( !GetLocaleInfoEx(0LL, *(_DWORD *)(*((_QWORD *)this + 10) + 16LL), LCData, 150) )
    {
      v4 = GetLastError();
      v2 = v4;
      if ( v4 > 0 )
        v2 = (unsigned __int16)v4 | 0x80070000;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 208, (__int64)v8);
    v6 = *((_QWORD *)this + 34);
    v7 = 0LL;
    if ( v2 >= 0 )
    {
      while ( v7 < v6 )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(
               **(SystemSettings::DataModel ***)(*((_QWORD *)this + 33) + 8 * v7),
               LCData,
               v5) )
        {
          *((_QWORD *)this + 32) = v7;
        }
        ++v7;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v8);
    if ( v2 >= 0 )
    {
      *((_BYTE *)this + 248) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
}

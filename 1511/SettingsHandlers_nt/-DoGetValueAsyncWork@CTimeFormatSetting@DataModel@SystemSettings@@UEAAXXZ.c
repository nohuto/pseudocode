/*
 * XREFs of ?DoGetValueAsyncWork@CTimeFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F1520
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CTimeFormatSetting::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  signed int v4; // eax
  const unsigned __int16 *v5; // r8
  char *Ptr; // rbp
  char *v7; // rsi
  _RTL_CRITICAL_SECTION *v8[2]; // [rsp+20h] [rbp-158h] BYREF
  WCHAR LCData[152]; // [rsp+30h] [rbp-148h] BYREF

  v2 = 0;
  if ( EnumTimeFormatsEx(
         SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc,
         0LL,
         *((_DWORD *)this[8].Ptr + 5),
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
    if ( !GetLocaleInfoEx(0LL, *((_DWORD *)this[8].Ptr + 4), LCData, 150) )
    {
      v4 = GetLastError();
      v2 = v4;
      if ( v4 > 0 )
        v2 = (unsigned __int16)v4 | 0x80070000;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&this[24], (__int64)v8);
    Ptr = (char *)this[32].Ptr;
    v7 = 0LL;
    if ( v2 >= 0 )
    {
      while ( v7 < Ptr )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(
               **((SystemSettings::DataModel ***)this[31].Ptr + (_QWORD)v7),
               LCData,
               v5) )
        {
          this[30].Ptr = v7;
        }
        ++v7;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v8);
    if ( v2 >= 0 )
    {
      LOBYTE(this[29].Ptr) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
}

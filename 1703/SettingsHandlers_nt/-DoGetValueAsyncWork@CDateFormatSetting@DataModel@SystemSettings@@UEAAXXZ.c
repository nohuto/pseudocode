/*
 * XREFs of ?DoGetValueAsyncWork@CDateFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D33C0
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
void __fastcall SystemSettings::DataModel::CDateFormatSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CDateFormatSetting *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rsi
  WCHAR LCData[2]; // [rsp+30h] [rbp-168h] BYREF
  _RTL_CRITICAL_SECTION *v10[3]; // [rsp+38h] [rbp-160h] BYREF
  WCHAR v11[152]; // [rsp+50h] [rbp-148h] BYREF

  v10[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v2 = 0;
  wcscpy((wchar_t *)LCData, L"\x01");
  if ( GetLocaleInfoEx(0LL, 0x20001009u, LCData, 2) )
    goto LABEL_21;
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
    v2 = (unsigned __int16)LastError | 0x80070000;
  if ( v2 >= 0 )
  {
LABEL_21:
    if ( !EnumCalendarInfoExEx(
            SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc,
            0LL,
            *(CALID *)LCData,
            0LL,
            *(_DWORD *)(*((_QWORD *)this + 10) + 20LL),
            (LPARAM)this) )
    {
      v4 = GetLastError();
      v2 = v4;
      if ( v4 > 0 )
        v2 = (unsigned __int16)v4 | 0x80070000;
    }
    if ( v2 >= 0 )
    {
      memset_0(v11, 0, 0x12CuLL);
      if ( !GetLocaleInfoEx(0LL, *(_DWORD *)(*((_QWORD *)this + 10) + 16LL), v11, 150) )
      {
        v5 = GetLastError();
        v2 = v5;
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 208, (__int64)v10);
      v7 = *((_QWORD *)this + 34);
      v8 = 0LL;
      if ( v2 >= 0 )
      {
        while ( v8 < v7 )
        {
          if ( SystemSettings::DataModel::IsHstringEqual(
                 **(SystemSettings::DataModel ***)(*((_QWORD *)this + 33) + 8 * v8),
                 v11,
                 v6) )
          {
            *((_QWORD *)this + 32) = v8;
          }
          ++v8;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v10);
      if ( v2 >= 0 )
      {
        *((_BYTE *)this + 248) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      }
    }
  }
}

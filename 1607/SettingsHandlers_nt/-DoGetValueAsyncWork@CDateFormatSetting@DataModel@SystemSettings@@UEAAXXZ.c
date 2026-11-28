/*
 * XREFs of ?DoGetValueAsyncWork@CDateFormatSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F83D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CDateFormatSetting::DoGetValueAsyncWork(RTL_SRWLOCK *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  signed int v4; // eax
  signed int v5; // eax
  const unsigned __int16 *v6; // r8
  char *Ptr; // rbp
  char *v8; // rsi
  WCHAR LCData[2]; // [rsp+30h] [rbp-158h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+38h] [rbp-150h] BYREF
  WCHAR v11[152]; // [rsp+40h] [rbp-148h] BYREF

  wcscpy((wchar_t *)LCData, L"\x01");
  v2 = 0;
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
            *((_DWORD *)this[10].Ptr + 5),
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
      if ( !GetLocaleInfoEx(0LL, *((_DWORD *)this[10].Ptr + 4), v11, 150) )
      {
        v5 = GetLastError();
        v2 = v5;
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
      }
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&this[26], (__int64)&v10);
      Ptr = (char *)this[34].Ptr;
      v8 = 0LL;
      if ( v2 >= 0 )
      {
        while ( v8 < Ptr )
        {
          if ( SystemSettings::DataModel::IsHstringEqual(
                 **((SystemSettings::DataModel ***)this[33].Ptr + (_QWORD)v8),
                 v11,
                 v6) )
          {
            this[32].Ptr = v8;
          }
          ++v8;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
      if ( v2 >= 0 )
      {
        LOBYTE(this[31].Ptr) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      }
    }
  }
}

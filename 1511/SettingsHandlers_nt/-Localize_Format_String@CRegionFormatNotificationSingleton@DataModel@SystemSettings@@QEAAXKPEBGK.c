/*
 * XREFs of ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800F1F3C
 * Callers:
 *     ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800F2B00 (-s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z.c)
 *     ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800F2C70 (-s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ @ 0x1800F1D38 (-LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        _RTL_CRITICAL_SECTION *this,
        int a2,
        char *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  __int64 v6; // rbx
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v8; // rcx
  int LocalizedChars; // eax
  char v10; // cl
  unsigned __int16 *v11; // rcx
  const unsigned __int16 *v12; // r11
  BOOL v13; // r10d
  unsigned __int16 *v14; // r9
  signed __int64 v15; // rdi
  unsigned __int16 v16; // r8
  __int16 v17; // ax
  _RTL_CRITICAL_SECTION *v18; // [rsp+40h] [rbp+8h] BYREF

  v18 = this;
  v6 = a4;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A2978, (__int64)&v18);
  if ( !byte_1803A29A0 )
  {
    LocalizedChars = SystemSettings::DataModel::CRegionFormatNotificationSingleton::LoadLocalizedChars(v8);
    v10 = byte_1803A29A0;
    if ( LocalizedChars >= 0 )
      v10 = 1;
    byte_1803A29A0 = v10;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  v11 = a5;
  v12 = (const unsigned __int16 *)&a3[2 * v6];
  v13 = 0;
  v14 = a5 + 80;
  if ( a3 < (char *)v12 )
  {
    v15 = a3 - (char *)a5;
    do
    {
      if ( v11 >= v14 )
        goto LABEL_14;
      v16 = *(unsigned __int16 *)((char *)v11 + v15);
      if ( !v16 )
        break;
      if ( v16 == 39 )
      {
        v13 = !v13;
      }
      else if ( !v13 )
      {
        if ( a2 == 4099 || a2 == 121 )
        {
          switch ( v16 )
          {
            case 'H':
              v17 = word_1803A29A2;
              goto LABEL_35;
            case 'h':
              v17 = word_1803A29A4;
              goto LABEL_35;
            case 'm':
              v17 = word_1803A29A8;
              goto LABEL_35;
            case 's':
              v17 = word_1803A29AA;
              goto LABEL_35;
            case 't':
              v17 = word_1803A29AC;
              goto LABEL_35;
          }
        }
        else if ( (unsigned int)(a2 - 31) <= 1 )
        {
          switch ( v16 )
          {
            case 'M':
              v17 = word_1803A29A6;
              goto LABEL_35;
            case 'd':
              v17 = word_1803A29AE;
              goto LABEL_35;
            case 'y':
              v17 = word_1803A29B0;
LABEL_35:
              *v11 = v17;
              goto LABEL_12;
          }
        }
      }
      *v11 = v16;
LABEL_12:
      ++v11;
    }
    while ( (unsigned __int16 *)((char *)v11 + v15) < v12 );
  }
  if ( v11 < v14 )
    *v11 = 0;
  else
LABEL_14:
    *(v14 - 1) = 0;
}

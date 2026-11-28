/*
 * XREFs of ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x1800D4458
 * Callers:
 *     ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800D4BC0 (-s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z.c)
 *     ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800D4D60 (-s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ @ 0x1800D4244 (-LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        _RTL_CRITICAL_SECTION *this,
        int a2,
        char *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  __int64 v5; // rbx
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v8; // rcx
  int LocalizedChars; // eax
  char v10; // cl
  BOOL v11; // r10d
  unsigned __int16 *v12; // rcx
  const unsigned __int16 *v13; // r11
  unsigned __int16 *v14; // r9
  signed __int64 v15; // rdi
  unsigned __int16 v16; // r8
  __int16 v17; // ax
  _RTL_CRITICAL_SECTION *v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = this;
  v5 = a4;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180405B98, (__int64)&v18);
  if ( !byte_180405BC0 )
  {
    LocalizedChars = SystemSettings::DataModel::CRegionFormatNotificationSingleton::LoadLocalizedChars(v8);
    v10 = byte_180405BC0;
    if ( LocalizedChars >= 0 )
      v10 = 1;
    byte_180405BC0 = v10;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  v11 = 0;
  v12 = a5;
  v13 = (const unsigned __int16 *)&a3[2 * v5];
  v14 = a5 + 80;
  if ( a3 < (char *)v13 )
  {
    v15 = a3 - (char *)a5;
    while ( 1 )
    {
      if ( v12 >= v14 )
        goto LABEL_35;
      v16 = *(unsigned __int16 *)((char *)v12 + v15);
      if ( !v16 )
        goto LABEL_34;
      if ( v16 == 39 )
        break;
      if ( v11 )
        goto LABEL_32;
      if ( a2 == 4099 || a2 == 121 )
      {
        switch ( v16 )
        {
          case 'H':
            v17 = word_180405BC2;
            break;
          case 'h':
            v17 = word_180405BC4;
            break;
          case 'm':
            v17 = word_180405BC8;
            break;
          case 's':
            v17 = word_180405BCA;
            break;
          case 't':
            v17 = word_180405BCC;
            break;
          default:
            goto LABEL_32;
        }
      }
      else
      {
        if ( (unsigned int)(a2 - 31) > 1 )
          goto LABEL_32;
        switch ( v16 )
        {
          case 'M':
            v17 = word_180405BC6;
            break;
          case 'd':
            v17 = word_180405BCE;
            break;
          case 'y':
            v17 = word_180405BD0;
            break;
          default:
            goto LABEL_32;
        }
      }
      *v12 = v17;
LABEL_33:
      if ( (unsigned __int16 *)((char *)++v12 + v15) >= v13 )
        goto LABEL_34;
    }
    v11 = !v11;
LABEL_32:
    *v12 = v16;
    goto LABEL_33;
  }
LABEL_34:
  if ( v12 < v14 )
    *v12 = 0;
  else
LABEL_35:
    *(v14 - 1) = 0;
}

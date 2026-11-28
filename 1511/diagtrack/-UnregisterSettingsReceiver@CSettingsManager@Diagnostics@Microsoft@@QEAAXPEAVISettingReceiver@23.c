/*
 * XREFs of ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180006EB8
 * Callers:
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003894 (--1CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800040B8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x180006E28 (--1COsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GCPiiHashSeedManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180006E7C (--_GCPiiHashSeedManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EB9C (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001F744 (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088C48 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
        _RTL_CRITICAL_SECTION *this,
        struct Microsoft::Diagnostics::ISettingReceiver *a2)
{
  struct Microsoft::Diagnostics::ISettingReceiver ***v4; // rax
  struct Microsoft::Diagnostics::ISettingReceiver **i; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v6 = this + 3;
  EnterCriticalSection(this + 3);
  v4 = *(struct Microsoft::Diagnostics::ISettingReceiver ****)&this->LockCount;
  v7 = 1;
  for ( i = *v4;
        i != (struct Microsoft::Diagnostics::ISettingReceiver **)v4;
        i = (struct Microsoft::Diagnostics::ISettingReceiver **)*i )
  {
    if ( i[2] == a2 )
    {
      if ( i != (struct Microsoft::Diagnostics::ISettingReceiver **)v4 )
      {
        *(_QWORD *)i[1] = *i;
        *((_QWORD *)*i + 1) = i[1];
        operator delete(i);
        --this->OwningThread;
      }
      break;
    }
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v6);
}

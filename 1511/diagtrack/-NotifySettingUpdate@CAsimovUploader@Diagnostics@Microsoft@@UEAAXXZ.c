/*
 * XREFs of ?NotifySettingUpdate@CAsimovUploader@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B530
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadPhaseShiftTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x180009294 (-ReadPhaseShiftTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTi.c)
 *     ?ReadRealtimeUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18000AD8C (-ReadRealtimeUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CCondition.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18001D594 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?ReadNormalUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18008748C (-ReadNormalUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditional.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::NotifySettingUpdate(void **this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  signed __int32 v4; // eax
  const struct Microsoft::Diagnostics::CConditionalTimer::Config *v5; // r8
  _DWORD v6[6]; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v7[6]; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v8[8]; // [rsp+50h] [rbp-20h] BYREF

  v6[5] = 0;
  memset(v6, 255, 20);
  Microsoft::Diagnostics::CAsimovUploader::ReadRealtimeUploadTimerConfig(
    (Microsoft::Diagnostics::CAsimovUploader *)this,
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v6);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
    this[6],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v6);
  _m_prefetchw(this + 10);
  v2 = *((_DWORD *)this + 20);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 20, v2, v2);
  }
  while ( v3 != v2 );
  v4 = v2 - 1;
  if ( !v4 )
  {
    v8[5] = 0;
    memset(v8, 255, 20);
    Microsoft::Diagnostics::CAsimovUploader::ReadPhaseShiftTimerConfig(
      (Microsoft::Diagnostics::CAsimovUploader *)this,
      (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v8);
    v5 = (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v8;
LABEL_7:
    Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
      this[4],
      v5);
    return;
  }
  if ( v4 == 1 )
  {
    v7[5] = 0;
    memset(v7, 255, 20);
    Microsoft::Diagnostics::CAsimovUploader::ReadNormalUploadTimerConfig(
      (Microsoft::Diagnostics::CAsimovUploader *)this,
      (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v7);
    v5 = (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v7;
    goto LABEL_7;
  }
}

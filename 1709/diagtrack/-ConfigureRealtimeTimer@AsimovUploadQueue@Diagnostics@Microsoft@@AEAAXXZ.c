/*
 * XREFs of ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050FEC
 * Callers:
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800516D0 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180051B4C (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180077114 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18009C58C (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+30h] [rbp-28h]
  int v3; // [rsp+34h] [rbp-24h]
  int v4; // [rsp+38h] [rbp-20h]
  int v5; // [rsp+3Ch] [rbp-1Ch]
  int v6; // [rsp+40h] [rbp-18h]

  v6 = 0;
  v5 = 3600000;
  v1[0] = 0x3E8000003E8LL;
  v1[1] = 0x3E8000003E8LL;
  v3 = 1000;
  v2 = 1000;
  v4 = 1000;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
    L"RealtimeTimer",
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)v1);
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                             + 1));
}

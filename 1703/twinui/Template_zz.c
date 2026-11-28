/*
 * XREFs of Template_zz @ 0x1801E4EB4
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801E0460 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18021C730 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x1802ED1C0 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x1803DF108 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803E9630 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803E9A94 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zz(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const wchar_t *_Arg1,
        const wchar_t *RegHandle)
{
  __int64 v4; // rax
  unsigned int v6; // r10d
  __int64 v7; // rcx
  unsigned int v8; // edx
  bool v9; // zf
  _EVENT_DATA_DESCRIPTOR EventData[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = -1LL;
  v6 = 10;
  if ( _Arg1 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( _Arg1[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  EventData[0].Size = v8;
  EventData[0].Reserved = 0;
  if ( !_Arg1 )
    _Arg1 = L"NULL";
  EventData[0].Ptr = (unsigned __int64)_Arg1;
  v9 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v4;
    while ( RegHandle[v4] );
    v6 = 2 * v4 + 2;
    v9 = RegHandle == 0LL;
  }
  if ( v9 )
    RegHandle = L"NULL";
  EventData[1].Size = v6;
  EventData[1].Ptr = (unsigned __int64)RegHandle;
  EventData[1].Reserved = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 2u, EventData);
}

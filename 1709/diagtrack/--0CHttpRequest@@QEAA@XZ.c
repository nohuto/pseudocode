/*
 * XREFs of ??0CHttpRequest@@QEAA@XZ @ 0x180142D74
 * Callers:
 *     ??$make_unique@VCHttpRequest@@$$VX@std@@YA?AV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@0@XZ @ 0x180053024 (--$make_unique@VCHttpRequest@@$$VX@std@@YA-AV-$unique_ptr@VCHttpRequest@@U-$default_delete@VCHtt.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 * Callees:
 *     ?UtilIsVistaOrAbove@@YAHXZ @ 0x1801498E4 (-UtilIsVistaOrAbove@@YAHXZ.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x180149A34 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 */

CHttpRequest *__fastcall CHttpRequest::CHttpRequest(CHttpRequest *this)
{
  unsigned int DWORD; // eax
  int v4; // [rsp+28h] [rbp-10h]

  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 14) = (char *)this + 72;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 22) = (char *)this + 136;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *((_QWORD *)this + 30) = (char *)this + 200;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 118) = 0LL;
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_QWORD *)this + 121) = 0LL;
  *((_QWORD *)this + 122) = 0LL;
  *((_QWORD *)this + 123) = 0LL;
  *((_DWORD *)this + 79) = 30000;
  *((_DWORD *)this + 80) = 30000;
  *((_DWORD *)this + 216) = -1;
  *((_DWORD *)this + 222) = -1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 113) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 120000;
  *((_DWORD *)this + 78) = 60000;
  *((_DWORD *)this + 234) = 0;
  *((_DWORD *)this + 225) = 0;
  *((_DWORD *)this + 16) = UtilIsVistaOrAbove();
  *((_BYTE *)this + 892) = 0;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\Configuration\\CfgClient\\RegistryFlightValues",
            L"WerEnablePriorityHintVeryLow",
            1u,
            0LL,
            v4);
  *((_BYTE *)this + 894) = 0;
  *((_BYTE *)this + 893) = DWORD != 0;
  return this;
}

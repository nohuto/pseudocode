/*
 * XREFs of ??0CConnectionWcmListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180013534
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180001790 (_dynamic_initializer_for__SystemSettings--DataModel--CConnectionWcmListener--s_connectionListene.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CConnectionWcmListener::CConnectionWcmListener(
        SystemSettings::DataModel::CConnectionWcmListener *this)
{
  unsigned __int64 v1; // rcx
  float v2; // xmm0_4
  __int64 v3; // rax
  float v4; // xmm0_4
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax

  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::`vftable';
  dword_18044D6A8 = 0;
  qword_18044D6B0 = 0LL;
  word_18044D6C8 = 0;
  byte_18044D6CA = 0;
  InitializeCriticalSectionEx(&stru_18044D6D0, 0, 0);
  dword_18044D6F8 = 0;
  InitializeCriticalSectionEx(&stru_18044D700, 0, 0);
  qword_18044D728 = 0LL;
  qword_18044D6C0 = (__int64)&qword_18044D6B8;
  qword_18044D6B8 = (__int64)&qword_18044D6B8;
  byte_18044D730 = 0;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_18044D738 = 0LL;
  qword_18044D748 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_18044D750 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  dword_18044D740 = -2147418113;
  qword_18044D758 = 0LL;
  InitializeCriticalSectionEx(&stru_18044D760, 0, 0);
  dword_18044D79C = LODWORD(FLOAT_0_75);
  v1 = 0LL;
  xmmword_18044D7C0 = 0LL;
  dword_18044D7A0 = LODWORD(FLOAT_0_25);
  v2 = FLOAT_38_25;
  dword_18044D7A4 = LODWORD(FLOAT_2_25);
  qword_18044D788 = 0LL;
  qword_18044D790 = 0LL;
  dword_18044D798 = 17;
  dword_18044D7B8 = 0;
  dword_18044D7BC = 10;
  if ( 38.25 >= 9.223372e18 )
  {
    v2 = 38.25 - 9.223372e18;
    if ( (float)(38.25 - 9.223372e18) < 9.223372e18 )
      v1 = 0x8000000000000000uLL;
  }
  v3 = (unsigned int)(int)v2;
  v4 = FLOAT_4_25;
  v5 = v1 + v3;
  v6 = 0LL;
  qword_18044D7A8 = v5;
  if ( 9.223372e18 <= 4.25 )
  {
    v4 = 4.25 - 9.223372e18;
    if ( (float)(4.25 - 9.223372e18) < 9.223372e18 )
      v6 = 0x8000000000000000uLL;
  }
  v7 = v6 + (unsigned int)(int)v4;
  if ( v7 < 0x11 )
    v7 = 0LL;
  qword_18044D7B0 = v7;
  return &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
}

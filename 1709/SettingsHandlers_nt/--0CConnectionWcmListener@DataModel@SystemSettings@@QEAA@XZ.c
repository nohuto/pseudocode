/*
 * XREFs of ??0CConnectionWcmListener@DataModel@SystemSettings@@QEAA@XZ @ 0x18000C338
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180001EA0 (_dynamic_initializer_for__SystemSettings--DataModel--CConnectionWcmListener--s_connectionListene.c)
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

  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803B7F58 = 0;
  qword_1803B7F60 = 0LL;
  word_1803B7F78 = 0;
  byte_1803B7F7A = 0;
  InitializeCriticalSectionEx(&stru_1803B7F80, 0, 0);
  dword_1803B7FA8 = 0;
  InitializeCriticalSectionEx(&stru_1803B7FB0, 0, 0);
  qword_1803B7FD8 = 0LL;
  qword_1803B7F70 = (__int64)&qword_1803B7F68;
  qword_1803B7F68 = (__int64)&qword_1803B7F68;
  byte_1803B7FE0 = 0;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_1803B7FE8 = 0LL;
  qword_1803B7FF8 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_1803B8000 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  dword_1803B7FF0 = -2147418113;
  qword_1803B8008 = 0LL;
  InitializeCriticalSectionEx(&stru_1803B8010, 0, 0);
  dword_1803B804C = LODWORD(FLOAT_0_75);
  v1 = 0LL;
  xmmword_1803B8070 = 0LL;
  dword_1803B8050 = LODWORD(FLOAT_0_25);
  v2 = FLOAT_38_25;
  dword_1803B8054 = LODWORD(FLOAT_2_25);
  qword_1803B8038 = 0LL;
  qword_1803B8040 = 0LL;
  dword_1803B8048 = 17;
  dword_1803B8068 = 0;
  dword_1803B806C = 10;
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
  qword_1803B8058 = v5;
  if ( 9.223372e18 <= 4.25 )
  {
    v4 = 4.25 - 9.223372e18;
    if ( (float)(4.25 - 9.223372e18) < 9.223372e18 )
      v6 = 0x8000000000000000uLL;
  }
  v7 = v6 + (unsigned int)(int)v4;
  if ( v7 < 0x11 )
    v7 = 0LL;
  qword_1803B8060 = v7;
  return &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
}

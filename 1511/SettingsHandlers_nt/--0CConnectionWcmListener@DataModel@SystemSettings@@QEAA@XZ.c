/*
 * XREFs of ??0CConnectionWcmListener@DataModel@SystemSettings@@QEAA@XZ @ 0x1800028D0
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener__ @ 0x180001700 (_dynamic_initializer_for__SystemSettings--DataModel--CConnectionWcmListener--s_connectionListene.c)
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
  void *result; // rax

  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A17F8 = 0;
  qword_1803A1800 = 0LL;
  word_1803A1818 = 0;
  byte_1803A181A = 0;
  InitializeCriticalSectionEx(&stru_1803A1820, 0, 0);
  dword_1803A1848 = 0;
  InitializeCriticalSectionEx(&stru_1803A1850, 0, 0);
  qword_1803A1878 = 0LL;
  qword_1803A1810 = (__int64)&qword_1803A1808;
  qword_1803A1808 = (__int64)&qword_1803A1808;
  byte_1803A1880 = 0;
  SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener = &SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>'};
  qword_1803A1888 = 0LL;
  qword_1803A1898 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmListenerEvents'};
  qword_1803A18A0 = (__int64)&SystemSettings::DataModel::CConnectionWcmListener::`vftable'{for `IWcmTetheringEvents'};
  dword_1803A1890 = -2147418113;
  qword_1803A18A8 = 0LL;
  InitializeCriticalSectionEx(&stru_1803A18B0, 0, 0);
  dword_1803A18EC = LODWORD(FLOAT_0_75);
  v1 = 0LL;
  xmmword_1803A1910 = 0LL;
  dword_1803A18F0 = LODWORD(FLOAT_0_25);
  v2 = FLOAT_38_25;
  dword_1803A18F4 = LODWORD(FLOAT_2_25);
  qword_1803A18D8 = 0LL;
  qword_1803A18E0 = 0LL;
  dword_1803A18E8 = 17;
  dword_1803A1908 = 0;
  dword_1803A190C = 10;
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
  qword_1803A18F8 = v5;
  if ( 9.223372e18 <= 4.25 )
  {
    v4 = 4.25 - 9.223372e18;
    if ( (float)(4.25 - 9.223372e18) < 9.223372e18 )
      v6 = 0x8000000000000000uLL;
  }
  qword_1803A1900 = v6 + (unsigned int)(int)v4;
  result = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  if ( (unsigned __int64)qword_1803A1900 < 0x11 )
    qword_1803A1900 = 0LL;
  return result;
}

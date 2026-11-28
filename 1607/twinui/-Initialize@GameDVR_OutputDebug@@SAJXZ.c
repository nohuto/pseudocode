/*
 * XREFs of ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18006A694
 * Callers:
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180093CCC (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800945DC (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180156B14 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x1802F6744 (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 GameDVR_OutputDebug::Initialize(void)
{
  HRESULT v0; // eax
  int v1; // ebx
  PWSTR v2; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+10h]
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp+20h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp+28h] BYREF
  __int64 v11; // [rsp+68h] [rbp+30h] BYREF

  v6[1] = -2LL;
  ppszPath = 0LL;
  v6[0] = 0LL;
  v11 = 0LL;
  v8 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&GameDVR_OutputDebug::s_csLock, &lpCriticalSection);
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
    goto LABEL_7;
  v0 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x8000u, 0LL, &ppszPath);
  v1 = v0;
  if ( v0 < 0 )
  {
    v4 = 54LL;
LABEL_19:
    v5 = (unsigned int)v0;
    goto LABEL_20;
  }
  if ( ppszPath )
    v1 = Windows::Internal::String::_InitializeHelper(
           (Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath,
           (const unsigned __int16 *)ppszPath);
  else
    v1 = -2147467261;
  if ( v1 < 0 )
  {
    v5 = (unsigned int)v1;
    v4 = 56LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamedvrtraceprovider.cpp",
      (const char *)v5,
      v6[0]);
    goto LABEL_12;
  }
  v0 = Windows::Internal::String::Concat(
         (Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath,
         (const struct Windows::Internal::String *)qword_180781868,
         (struct Windows::Internal::String *)&GameDVR_OutputDebug::s_TraceOutputFilePath);
  v1 = v0;
  if ( v0 < 0 )
  {
    v4 = 57LL;
    goto LABEL_19;
  }
LABEL_7:
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
              L"TraceOn",
              &v8) >= 0 )
    GameDVR_OutputDebug::EnsureTraceFileOpen(v8 != 0);
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR\\Debug",
              L"DebugOutputOn",
              &v8) >= 0 )
    GameDVR_OutputDebug::s_fOutputToDebugger = v8 != 0;
  v1 = 0;
LABEL_12:
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  Windows::Internal::String::~String((Windows::Internal::String *)&v11);
  Windows::Internal::String::~String((Windows::Internal::String *)v6);
  v2 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v2);
  return (unsigned int)v1;
}

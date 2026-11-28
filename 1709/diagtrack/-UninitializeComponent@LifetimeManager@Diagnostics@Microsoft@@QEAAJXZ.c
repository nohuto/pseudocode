/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069BF4
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x1800320A0 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180032D1C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180032E24 (-StandaloneMain@@YAXXZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$19 @ 0x1800671EE (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$19.c)
 * Callees:
 *     ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x180062968 (--0WinRtInitializeWrapper@@QEAA@XZ.c)
 *     ?UninitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069B48 (-UninitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  unsigned int v2; // edx
  WinRtInitializeWrapper *v3; // rcx
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    WinRtInitializeWrapper::WinRtInitializeWrapper((WinRtInitializeWrapper *)&v8);
    if ( *((_BYTE *)this + 874) )
      v4 = Microsoft::Diagnostics::LifetimeManager::UninitializeAgent(this, v2);
    else
      v4 = Microsoft::Diagnostics::LifetimeManager::UninitializeHost(this);
    RoUninitialize(v3);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x278,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v5);
  }
  return result;
}

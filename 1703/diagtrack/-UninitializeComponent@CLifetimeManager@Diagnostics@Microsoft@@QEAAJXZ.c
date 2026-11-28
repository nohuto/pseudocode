/*
 * XREFs of ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E56AC
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$19 @ 0x180089A0D (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$19.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1800CF0F4 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800CF424 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800CF53C (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ?UninitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E560C (-UninitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::CLifetimeManager *this,
        unsigned int a2)
{
  __int64 result; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( *((_BYTE *)this + 826) )
      result = Microsoft::Diagnostics::CLifetimeManager::UninitializeAgent(this, a2);
    else
      result = Microsoft::Diagnostics::CLifetimeManager::UninitializeHost(this);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x23F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v3);
  }
  return result;
}

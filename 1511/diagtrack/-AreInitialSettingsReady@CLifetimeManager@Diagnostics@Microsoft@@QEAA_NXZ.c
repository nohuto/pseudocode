/*
 * XREFs of ?AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18002D048
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CLifetimeManager::AreInitialSettingsReady(
        Microsoft::Diagnostics::CLifetimeManager *this)
{
  __int64 v1; // rdx

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 39, 0LL, 0LL) )
    return 0;
  v1 = *((_QWORD *)this + 39);
  _m_prefetchw((const void *)(v1 + 684));
  return _InterlockedOr((volatile signed __int32 *)(v1 + 684), 0) != 0;
}

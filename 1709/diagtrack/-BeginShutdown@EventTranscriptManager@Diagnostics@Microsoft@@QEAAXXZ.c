/*
 * XREFs of ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016B3EC
 * Callers:
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016B024 (--1EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F58 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax
  void *v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 976);
  v3 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 976));
  if ( v3 )
    std::_Throw_C_error(v3);
  *((_BYTE *)this + 1097) = 1;
  v4 = _Mtx_unlock(v2);
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( (unsigned __int64)(*((_QWORD *)this + 2) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::SetEvent(*((wil::details **)this + 3), v5);
    v6 = Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(*((void **)this + 2), 0x1388u, 0x800705B4);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        61LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 2,
      0LL);
  }
  Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
}

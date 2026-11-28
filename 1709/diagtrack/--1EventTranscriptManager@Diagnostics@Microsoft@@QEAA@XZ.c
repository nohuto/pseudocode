/*
 * XREFs of ??1EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016B024
 * Callers:
 *     ??_GEventTranscriptManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064110 (--_GEventTranscriptManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016B3EC (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18016DC00 (-_Tidy@-$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::~EventTranscriptManager(char **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  void *v14; // rdx
  wil::details *v15; // rcx
  char *v16; // rcx
  char *v17; // rcx

  Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
  std::deque<Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem>::_Tidy(this + 132);
  std::_Deallocate(this[132], 1uLL, 0x10uLL);
  this[132] = 0LL;
  _Mtx_destroy_in_situ((_Mtx_t)(this + 122));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 88),
    v2,
    v3,
    v4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 60),
    v5,
    v6,
    v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 32),
    v8,
    v9,
    v10);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 4),
    v11,
    v12,
    v13);
  v15 = (wil::details *)this[3];
  if ( v15 )
    wil::details::CloseHandle(v15, v14);
  v16 = this[2];
  if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v16);
  v17 = this[1];
  if ( v17 )
    operator delete(v17);
  if ( *this )
    FreeLibrary((HMODULE)*this);
}

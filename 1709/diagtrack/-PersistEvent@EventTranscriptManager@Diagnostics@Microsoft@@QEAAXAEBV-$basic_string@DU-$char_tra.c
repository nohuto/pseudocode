/*
 * XREFs of ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@@Z @ 0x18016CD48
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVHeartBeat@23@AEAVRingBufferEventStore@23@@Z @ 0x18003B940 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@?$deque@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UPersistEventWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEA_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18016AA74 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KAEBV-$basic_s.c)
 *     ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016C2FC (-InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  void *v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  const char *v11; // r9
  int v12; // eax
  int v13; // eax
  char *v14; // rcx
  const char *v15; // r9
  HANDLE Thread; // rax
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  char *v20; // [rsp+78h] [rbp+20h]

  v5 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 976);
  v20 = (char *)this + 976;
  v6 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 976));
  if ( v6 )
    std::_Throw_C_error(v6);
  if ( !*((_BYTE *)this + 1096) && !*((_BYTE *)this + 1097) )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 32);
    if ( v8 )
    {
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 256);
      *((_DWORD *)this + 232) = v9;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 480);
      *((_DWORD *)this + 233) = v10;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 704);
      *((_DWORD *)this + 234) = v12;
      if ( *((_BYTE *)this + 1098) )
      {
        if ( !*((_BYTE *)this + 1099) )
          goto LABEL_25;
        v19 = *(_QWORD *)(a3 + 32);
        std::deque<Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem>::emplace_back<std::wstring const &,unsigned __int64,std::string const &>(
          (_QWORD *)this + 132,
          a3 + 88,
          (__int64)&v19);
      }
      else
      {
        *((_BYTE *)this + 1098) = 1;
        if ( !*((_QWORD *)this + 1) )
        {
          v13 = Microsoft::Diagnostics::EventTranscriptManager::InitializeSqliteApi((HMODULE *)this);
          if ( v13 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              122LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v13);
            goto LABEL_25;
          }
        }
        if ( !*((_QWORD *)this + 1) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            127LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            v11);
          __debugbreak();
        }
        if ( !*((_BYTE *)this + 1099) )
        {
          v14 = (char *)*((_QWORD *)this + 2);
          if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            if ( WaitForSingleObject(v14, 0) )
              goto LABEL_25;
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              (void **)this + 2,
              0LL);
          }
          *((_BYTE *)this + 1096) = 1;
          if ( !*((_QWORD *)this + 3)
            && !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
                  (__int64)this + 24,
                  1,
                  0LL) )
          {
            wil::details::in1diag3::Throw_GetLastError(
              retaddr,
              (void *)0x15FF,
              (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
              v15);
            __debugbreak();
          }
          Thread = CreateThread(
                     0LL,
                     0LL,
                     Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProc,
                     this,
                     0,
                     0LL);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            (void **)this + 2,
            Thread);
        }
      }
    }
    else
    {
      if ( !*((_BYTE *)this + 1099) )
        goto LABEL_25;
      *(_WORD *)((char *)this + 1097) = 1;
    }
    wil::details::SetEvent(*((wil::details **)this + 3), v7);
  }
LABEL_25:
  v17 = _Mtx_unlock(v5);
  if ( v17 )
    std::_Throw_C_error(v17);
}

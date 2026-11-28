/*
 * XREFs of ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728
 * Callers:
 *     _lambda_72adf70823181666f8fcd6c200b0eb67_::operator() @ 0x180050770 (_lambda_72adf70823181666f8fcd6c200b0eb67_--operator().c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x180050AC4 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180051F44 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004D9AC (--$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U-$less@UUploadWorkDefini.c)
 *     ??$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@X@std@@YA?AV?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@0@AEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x18004E320 (--$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@X@std@@Y.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18004FC48 (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180050974 (--_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050E68 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800516E8 (-ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051C1C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180051EA8 (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180052EF8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rdi
  const GUID *v10; // r8
  const GUID *v11; // r9
  PVOID *v12; // r12
  Microsoft::Diagnostics::AsimovUploadWorkItem *v13; // rdi
  __int64 v14; // rdx
  _TP_WORK *ThreadpoolWork; // rbx
  const GUID *v16; // r8
  const char *v17; // r9
  _TP_WORK *v18; // r13
  Microsoft::Diagnostics::AsimovUploadWorkItem *v19; // rax
  Microsoft::Diagnostics::AsimovUploadWorkItem *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  PVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _TP_WORK *v26; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v27[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h]
  _BYTE *v29; // [rsp+60h] [rbp-A0h]
  char v30; // [rsp+68h] [rbp-98h] BYREF
  char v31[8]; // [rsp+70h] [rbp-90h] BYREF
  char v32[40]; // [rsp+78h] [rbp-88h] BYREF
  char v33[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h]
  int v36; // [rsp+CCh] [rbp-34h]
  _TP_WORK **v37; // [rsp+D0h] [rbp-30h]
  int v38; // [rsp+D8h] [rbp-28h]
  int v39; // [rsp+DCh] [rbp-24h]
  _QWORD *v40; // [rsp+E0h] [rbp-20h]
  int v41; // [rsp+E8h] [rbp-18h]
  int v42; // [rsp+ECh] [rbp-14h]
  char pData[32]; // [rsp+F0h] [rbp-10h] BYREF
  char v44[32]; // [rsp+110h] [rbp+10h] BYREF
  char v45[32]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v27[1] = -2LL;
  if ( !*((_BYTE *)this + 216) && !*((_BYTE *)this + 218) )
  {
    if ( Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(this) )
    {
      if ( *((_QWORD *)this + 21) == *((_QWORD *)this + 22) )
      {
        if ( !*((_QWORD *)this + 25) )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE6BB, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)v44);
          v8 = *((_QWORD *)this + 186);
          v9 = *((_QWORD *)this + 187);
          while ( v8 != v9 )
          {
            Microsoft::Diagnostics::AsimovHttpClient::ReleaseNetworkResources((Microsoft::Diagnostics::AsimovHttpClient *)(v8 + 8));
            v8 += 1200LL;
          }
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE67E, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v45);
      }
      else
      {
        v12 = (PVOID *)((char *)this + 200);
        if ( !*((_QWORD *)this + 25) || (unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(this, a2) )
        {
          Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
            (Microsoft::Diagnostics::UploadWorkDefinition *)v31,
            *((const struct Microsoft::Diagnostics::UploadWorkDefinition **)this + 21));
          v28 = *((_QWORD *)this + 22);
          v29 = (_BYTE *)*((_QWORD *)this + 21);
          std::_Pop_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
            v29,
            v28);
          std::wstring::_Tidy_deallocate(*((_QWORD *)this + 22) - 32LL);
          *((_QWORD *)this + 22) -= 40LL;
          if ( !v31[0] && *((_BYTE *)this + 248) )
          {
            *((_BYTE *)this + 248) = 0;
            Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
          }
          std::make_unique<Microsoft::Diagnostics::AsimovUploadWorkItem,Microsoft::Diagnostics::UploadWorkDefinition &,void>(
            &pv,
            (const struct Microsoft::Diagnostics::UploadWorkDefinition *)v31);
          v13 = (Microsoft::Diagnostics::AsimovUploadWorkItem *)pv;
          ThreadpoolWork = CreateThreadpoolWork(
                             Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                             pv,
                             0LL);
          if ( !ThreadpoolWork )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              276LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
              v17);
            __debugbreak();
          }
          v18 = ThreadpoolWork;
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
          {
            v24 = v31[0];
            v34 = &v24;
            v35 = 4;
            v36 = 0;
            v26 = ThreadpoolWork;
            v37 = &v26;
            v38 = 8;
            v39 = 0;
            v27[0] = v13;
            v40 = v27;
            v41 = 8;
            v42 = 0;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1801DE61C,
              v16,
              (LPCGUID)v17,
              5u,
              (EVENT_DATA_DESCRIPTOR *)v33);
          }
          if ( v12 != &pv )
          {
            v19 = v13;
            v13 = 0LL;
            v20 = (Microsoft::Diagnostics::AsimovUploadWorkItem *)*v12;
            *v12 = v19;
            if ( v20 )
              Microsoft::Diagnostics::AsimovUploadWorkItem::`scalar deleting destructor'(v20, v14, (__int64)v16, v17);
          }
          if ( (char *)this + 208 != &v30 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
              (char *)this + 208,
              ThreadpoolWork);
            ThreadpoolWork = 0LL;
          }
          SubmitThreadpoolWork(v18);
          if ( ThreadpoolWork )
          {
            WaitForThreadpoolWorkCallbacks(ThreadpoolWork, 0);
            CloseThreadpoolWork(ThreadpoolWork);
          }
          if ( v13 )
            Microsoft::Diagnostics::AsimovUploadWorkItem::`scalar deleting destructor'(v13, v21, v22, v23);
          std::wstring::_Tidy_deallocate((__int64)v32);
        }
      }
    }
    else if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE703, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}

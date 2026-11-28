/*
 * XREFs of ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180051F44
 * Callers:
 *     ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180051E40 (-UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@P.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$emplace_back@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18004E1DC (--$emplace_back@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 *     ??_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180050974 (--_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatency@@@Z @ 0x180050C48 (-ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatenc.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180052EF8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::WorkCompleted(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        struct Microsoft::Diagnostics::AsimovUploadWorkItem *a2)
{
  __int64 v4; // r9
  const GUID *v5; // r8
  unsigned int v6; // esi
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::AsimovUploadWorkItem *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // [rsp+38h] [rbp-59h] BYREF
  int v15; // [rsp+3Ch] [rbp-55h] BYREF
  _Mtx_t v16; // [rsp+40h] [rbp-51h] BYREF
  char v17; // [rsp+48h] [rbp-49h]
  __int64 v18; // [rsp+50h] [rbp-41h]
  _BYTE v19[32]; // [rsp+58h] [rbp-39h] BYREF
  int *v20; // [rsp+78h] [rbp-19h]
  int v21; // [rsp+80h] [rbp-11h]
  int v22; // [rsp+84h] [rbp-Dh]
  int *v23; // [rsp+88h] [rbp-9h]
  int v24; // [rsp+90h] [rbp-1h]
  int v25; // [rsp+94h] [rbp+3h]
  char *v26; // [rsp+98h] [rbp+7h]
  int v27; // [rsp+A0h] [rbp+Fh]
  int v28; // [rsp+A4h] [rbp+13h]
  char *v29; // [rsp+A8h] [rbp+17h]
  int v30; // [rsp+B0h] [rbp+1Fh]
  int v31; // [rsp+B4h] [rbp+23h]
  char *v32; // [rsp+B8h] [rbp+27h]
  int v33; // [rsp+C0h] [rbp+2Fh]
  int v34; // [rsp+C4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v18 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 88));
  v4 = 4LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v14 = *(char *)a2;
    v20 = &v14;
    v21 = v4;
    v22 = 0;
    v15 = *((_DWORD *)a2 + 10);
    v23 = &v15;
    v24 = v4;
    v25 = 0;
    v26 = (char *)this + 217;
    v27 = v4 - 3;
    v28 = 0;
    v29 = (char *)this + 216;
    v30 = v4 - 3;
    v31 = 0;
    v32 = (char *)this + 218;
    v33 = v4 - 3;
    v34 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE4E3, v5, (LPCGUID)v4, 7u, (EVENT_DATA_DESCRIPTOR *)v19);
  }
  v6 = *((_DWORD *)a2 + 10);
  v7 = v6;
  if ( !v6 )
    goto LABEL_9;
  v7 = v6 - 1;
  if ( v6 == 1 )
  {
    if ( *(_BYTE *)a2 == 2 )
      goto LABEL_10;
LABEL_9:
    Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfRingBuffersHaveData(
      (Microsoft::Diagnostics::AsimovUploadQueue *)v7,
      a2);
    goto LABEL_10;
  }
  if ( v6 != 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      394LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      (const char *)v4);
    __debugbreak();
  }
LABEL_10:
  if ( *((_BYTE *)this + 216) || *((_BYTE *)this + 218) || *((_BYTE *)this + 217) || v6 == 2 )
  {
    if ( v17 )
    {
      v13 = _Mtx_unlock(v16);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
  else
  {
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::emplace_back<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>(
      (__int64)this + 224,
      (__int64 *)this + 26);
    v11 = (Microsoft::Diagnostics::AsimovUploadWorkItem *)*((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = 0LL;
    if ( v11 )
      Microsoft::Diagnostics::AsimovUploadWorkItem::`scalar deleting destructor'(v11, v8, v9, v10);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      (char *)this + 208,
      0LL);
    Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(this, (__int64)&v16);
    if ( v17 )
    {
      v12 = _Mtx_unlock(v16);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
  }
}

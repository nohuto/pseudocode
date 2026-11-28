/*
 * XREFs of ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051C1C
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$_Push_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004DAEC (--$_Push_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U-$less@UUploadWorkDefin.c)
 *     ??$emplace_back@AEAW4TriggerLatency@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAW4TriggerLatency@@@Z @ 0x18004DFCC (--$emplace_back@AEAW4TriggerLatency@@@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$a.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18004FC48 (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180050974 (--_GAsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180052EF8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180052F58 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(__int64 a1, __int64 a2)
{
  __int64 *v4; // r14
  char v5; // si
  void *v6; // rdx
  const GUID *v7; // r8
  const GUID *cData; // r9
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::AsimovUploadWorkItem *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  char v16; // r10
  int v18; // [rsp+38h] [rbp-79h] BYREF
  int v19; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h]
  __int64 v21; // [rsp+48h] [rbp-69h]
  char v22; // [rsp+50h] [rbp-61h]
  char v23[8]; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v24[32]; // [rsp+60h] [rbp-51h] BYREF
  char v25[8]; // [rsp+80h] [rbp-31h] BYREF
  _BYTE v26[32]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-9h] BYREF
  int *v28; // [rsp+C8h] [rbp+17h]
  const GUID *v29; // [rsp+D0h] [rbp+1Fh]
  int *v30; // [rsp+D8h] [rbp+27h]
  const GUID *v31; // [rsp+E0h] [rbp+2Fh]

  v20 = -2LL;
  v4 = (__int64 *)(a1 + 168);
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)v25,
    *(const struct Microsoft::Diagnostics::UploadWorkDefinition **)(a1 + 168));
  Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
    (Microsoft::Diagnostics::UploadWorkDefinition *)v23,
    *(const struct Microsoft::Diagnostics::UploadWorkDefinition **)(a1 + 200));
  if ( v23[0] >= v25[0] )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v19 = v23[0];
      v28 = &v19;
      v29 = v15;
      v18 = v16;
      v30 = &v18;
      v31 = v15;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE55A, v14, v15, (UINT32)v15, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = 0;
  }
  else
  {
    v5 = 1;
    *(_BYTE *)(a1 + 217) = 1;
    std::unique_lock<std::recursive_mutex>::unlock(a2);
    v21 = a1;
    v22 = 1;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v18 = v23[0];
      v28 = &v18;
      v29 = cData;
      v19 = v25[0];
      v30 = &v19;
      v31 = cData;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1801DE5CD,
        v7,
        cData,
        (UINT32)cData,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v9 = *(_QWORD *)(a1 + 200);
    *(_DWORD *)(v9 + 40) = 2;
    wil::details::SetEvent(*(wil::details **)(v9 + 48), v6);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      a1 + 208,
      0LL);
    v13 = *(Microsoft::Diagnostics::AsimovUploadWorkItem **)(a1 + 200);
    *(_QWORD *)(a1 + 200) = 0LL;
    if ( v13 )
      Microsoft::Diagnostics::AsimovUploadWorkItem::`scalar deleting destructor'(v13, v10, v11, v12);
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::emplace_back<enum TriggerLatency &>(v4, v23);
    std::_Push_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      *v4,
      v4[1]);
    *(_BYTE *)(a1 + 217) = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v24);
  std::wstring::_Tidy_deallocate((__int64)v26);
  return v5;
}

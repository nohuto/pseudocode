/*
 * XREFs of ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180052AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180038650 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800386F0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ @ 0x1800388D8 (-StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z @ 0x180051C60 (-AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z.c)
 *     ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAPEAUIObjectCollection@@@Z @ 0x180052214 (-GetObjectCollection@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UI.c)
 *     ?ClearCachedData@CHomeOperationSink@@AEAAXXZ @ 0x1800522C0 (-ClearCachedData@CHomeOperationSink@@AEAAXXZ.c)
 *     ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x18005251C (-TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ.c)
 *     ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N@Z @ 0x18005309C (-UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800B5C18 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800BA8E8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801BDBEC (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall CHomeOperationSink::FinishOperations(CHomeOperationSink *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi
  int updated; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int ObjectCollection; // eax
  __int64 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rbx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  HANDLE ProcessHeap; // rax
  _QWORD *v32; // rax
  int *v33; // [rsp+20h] [rbp-E0h]
  int *v34; // [rsp+20h] [rbp-E0h]
  int v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v36; // [rsp+38h] [rbp-C8h] BYREF
  void **v37; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v38[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+60h] [rbp-A0h]
  int *v40; // [rsp+68h] [rbp-98h]
  int *v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+78h] [rbp-88h] BYREF
  char v43; // [rsp+7Ch] [rbp-84h]
  _BYTE v44[32]; // [rsp+80h] [rbp-80h] BYREF
  int v45; // [rsp+A0h] [rbp-60h] BYREF
  const char *v46; // [rsp+A8h] [rbp-58h]
  LPVOID lpMem; // [rsp+B0h] [rbp-50h]
  char v48; // [rsp+B8h] [rbp-48h]
  __int64 v49; // [rsp+C0h] [rbp-40h]
  _BYTE v50[144]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v51[3]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v52; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v38[1] = &v37;
  LOBYTE(v35) = 0;
  v40 = &v45;
  v38[0] = 0LL;
  v41 = &v42;
  v38[2] = 0LL;
  v46 = "UpdateDestListsPostFileOperation";
  v39 = 0;
  v42 = 0;
  v43 = 0;
  v48 = 0;
  v45 = 0;
  lpMem = 0LL;
  v49 = 1LL;
  v51[0] = 0LL;
  v51[1] = 0LL;
  memset_0(v50, 0, sizeof(v50));
  v51[2] = 0LL;
  v37 = &FileExplorerTelemetry::UpdateDestListsPostFileOperation::`vftable';
  v52 = 0LL;
  FileExplorerTelemetry::UpdateDestListsPostFileOperation::StartActivity((FileExplorerTelemetry::UpdateDestListsPostFileOperation *)&v37);
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = *((_QWORD *)this + 7);
  v4 = *((_QWORD *)this + 6);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v5 = *((_QWORD *)this + 7);
  updated = UpdateDestinationList(0LL, 1LL, v4, v5);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)updated,
      (int)&v35);
  v33 = &v35;
  v7 = UpdateDestinationList(1LL, 1LL, v4, v5);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v7,
      (int)&v35);
  v8 = CHomeOperationSink::TrimDeletedObjectCollections(this);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x65,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v8,
      (int)v33);
  v9 = UpdateDestinationList(0LL, 0LL, *((_QWORD *)this + 13), 0LL);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x66,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v9,
      (int)&v35);
  v10 = UpdateDestinationList(1LL, 0LL, *((_QWORD *)this + 13), 0LL);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v10,
      (int)&v35);
  v11 = UpdateDestinationList(0LL, 2LL, *((_QWORD *)this + 25), 0LL);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v11,
      (int)&v35);
  v34 = &v35;
  v12 = UpdateDestinationList(1LL, 2LL, *((_QWORD *)this + 25), 0LL);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6B,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v12,
      (int)&v35);
  v36 = 0LL;
  ObjectCollection = CHomeOperationSink::GetObjectCollection(v13, (__int64)this + 72, &v36);
  v15 = v36;
  if ( ObjectCollection < 0 )
  {
    v28 = 111LL;
  }
  else
  {
    ObjectCollection = AddFrequentFolders((__int64)v36, 5u);
    if ( ObjectCollection >= 0 )
      goto LABEL_21;
    v28 = 113LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)ObjectCollection,
    (int)v34);
LABEL_21:
  if ( v15 )
  {
    v17 = *v15;
    v36 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v17 + 16))(v15);
  }
  v18 = CHomeOperationSink::GetObjectCollection(v16, (__int64)this + 136, &v36);
  v19 = v36;
  if ( v18 < 0 )
  {
    v29 = 116LL;
  }
  else
  {
    v18 = AddFrequentFolders((__int64)v36, 3u);
    if ( v18 >= 0 )
      goto LABEL_25;
    v29 = 118LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v29,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v18,
    (int)v34);
LABEL_25:
  if ( v19 )
  {
    v21 = *v19;
    v36 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v21 + 16))(v19);
  }
  v22 = CHomeOperationSink::GetObjectCollection(v20, (__int64)this + 160, &v36);
  v23 = (__int64)v36;
  if ( v22 < 0 )
  {
    v30 = 121LL;
  }
  else
  {
    v22 = AddFrequentFolders((__int64)v36, 4u);
    if ( v22 >= 0 )
      goto LABEL_29;
    v30 = 123LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v30,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v22,
    (int)v34);
LABEL_29:
  v24 = AddFrequentFolders(*((_QWORD *)this + 12), 8u);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v24,
      (int)v34);
  v25 = AddFrequentFolders(*((_QWORD *)this + 23), 6u);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7F,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v25,
      (int)v34);
  if ( (_BYTE)v35 || *((_BYTE *)this + 192) )
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v37, 0);
  CHomeOperationSink::ClearCachedData(this);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v37 = &FileExplorerTelemetry::UpdateDestListsPostFileOperation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v37);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v52);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v51);
  if ( v48 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
    v48 = 0;
  }
  lpMem = 0LL;
  if ( v42 == 1 )
  {
    v42 = 2;
    v32 = wil::details::static_lazy<FileExplorerLogging>::get(
            v26,
            lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v32[1], v44);
  }
  v42 = 3;
  if ( v39 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v38);
  return 0LL;
}

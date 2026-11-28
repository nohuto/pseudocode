/*
 * XREFs of ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800B06D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180087D34 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9AEC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800ACA70 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800ACB14 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ @ 0x1800ACD7C (-StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x1800ACEE4 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     ?AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z @ 0x1800AFC94 (-AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z.c)
 *     ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAPEAUIObjectCollection@@@Z @ 0x1800AFDC8 (-GetObjectCollection@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UI.c)
 *     ?ClearCachedData@CHomeOperationSink@@AEAAXXZ @ 0x1800AFEB0 (-ClearCachedData@CHomeOperationSink@@AEAAXXZ.c)
 *     ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x1800B0118 (-TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ.c)
 *     ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N@Z @ 0x1800B1134 (-UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18027E030 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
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
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  struct FileExplorerLogging *v30; // rax
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v32; // [rsp+38h] [rbp-C8h] BYREF
  void **v33; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v34[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v35; // [rsp+60h] [rbp-A0h]
  int *v36; // [rsp+68h] [rbp-98h]
  int *v37; // [rsp+70h] [rbp-90h]
  int v38; // [rsp+78h] [rbp-88h] BYREF
  char v39; // [rsp+7Ch] [rbp-84h]
  _BYTE v40[32]; // [rsp+80h] [rbp-80h] BYREF
  int v41; // [rsp+A0h] [rbp-60h] BYREF
  const char *v42; // [rsp+A8h] [rbp-58h]
  void *Block; // [rsp+B0h] [rbp-50h]
  char v44; // [rsp+B8h] [rbp-48h]
  __int64 v45; // [rsp+C0h] [rbp-40h]
  _BYTE v46[144]; // [rsp+C8h] [rbp-38h] BYREF
  void *v47[3]; // [rsp+158h] [rbp+58h] BYREF
  volatile signed __int32 *v48; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v34[1] = &v33;
  LOBYTE(v31) = 0;
  v36 = &v41;
  v34[0] = 0LL;
  v37 = &v38;
  v34[2] = 0LL;
  v42 = "UpdateDestListsPostFileOperation";
  v35 = 0;
  v38 = 0;
  v39 = 0;
  v44 = 0;
  v41 = 0;
  Block = 0LL;
  v45 = 1LL;
  v47[0] = 0LL;
  v47[1] = 0LL;
  memset_0(v46, 0, sizeof(v46));
  v47[2] = 0LL;
  v33 = &FileExplorerTelemetry::UpdateDestListsPostFileOperation::`vftable';
  v48 = 0LL;
  FileExplorerTelemetry::UpdateDestListsPostFileOperation::StartActivity((FileExplorerTelemetry::UpdateDestListsPostFileOperation *)&v33);
  v2 = *((_QWORD *)this + 6);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v3 = *((_QWORD *)this + 7);
  v4 = *((_QWORD *)this + 6);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v5 = *((_QWORD *)this + 7);
  updated = UpdateDestinationList(0LL, 1LL, v4, v5, &v31);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x61,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)updated);
  v7 = UpdateDestinationList(1LL, 1LL, v4, v5, &v31);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v7);
  v8 = CHomeOperationSink::TrimDeletedObjectCollections(this);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x66,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v8);
  v9 = UpdateDestinationList(0LL, 0LL, *((_QWORD *)this + 13), 0LL, &v31);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x67,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v9);
  v10 = UpdateDestinationList(1LL, 0LL, *((_QWORD *)this + 13), 0LL, &v31);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v10);
  v11 = UpdateDestinationList(0LL, 2LL, *((_QWORD *)this + 25), 0LL, &v31);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v11);
  v12 = UpdateDestinationList(1LL, 2LL, *((_QWORD *)this + 25), 0LL, &v31);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v12);
  v32 = 0LL;
  ObjectCollection = CHomeOperationSink::GetObjectCollection(v13, (__int64)this + 72, &v32);
  v15 = v32;
  if ( ObjectCollection < 0 )
  {
    v27 = 112LL;
  }
  else
  {
    ObjectCollection = AddFrequentFolders((__int64)v32, 5u);
    if ( ObjectCollection >= 0 )
      goto LABEL_21;
    v27 = 114LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v27,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)ObjectCollection);
LABEL_21:
  if ( v15 )
  {
    v17 = *v15;
    v32 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v17 + 16))(v15);
  }
  v18 = CHomeOperationSink::GetObjectCollection(v16, (__int64)this + 136, &v32);
  v19 = v32;
  if ( v18 < 0 )
  {
    v28 = 117LL;
  }
  else
  {
    v18 = AddFrequentFolders((__int64)v32, 3u);
    if ( v18 >= 0 )
      goto LABEL_25;
    v28 = 119LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v28,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v18);
LABEL_25:
  if ( v19 )
  {
    v21 = *v19;
    v32 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v21 + 16))(v19);
  }
  v22 = CHomeOperationSink::GetObjectCollection(v20, (__int64)this + 160, &v32);
  v23 = (__int64)v32;
  if ( v22 < 0 )
  {
    v29 = 122LL;
  }
  else
  {
    v22 = AddFrequentFolders((__int64)v32, 4u);
    if ( v22 >= 0 )
      goto LABEL_29;
    v29 = 124LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v29,
    (__int64)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v22);
LABEL_29:
  v24 = AddFrequentFolders(*((_QWORD *)this + 12), 8u);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7F,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v24);
  v25 = AddFrequentFolders(*((_QWORD *)this + 23), 6u);
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v25);
  if ( (_BYTE)v31 || *((_BYTE *)this + 192) )
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v33, 0);
  CHomeOperationSink::ClearCachedData(this);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v33 = &FileExplorerTelemetry::UpdateDestListsPostFileOperation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v33);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v48);
  wil::details::shared_buffer::reset(v47);
  if ( v44 )
  {
    free(Block);
    v44 = 0;
  }
  Block = 0LL;
  if ( v38 == 1 )
  {
    v38 = 2;
    v30 = FileExplorerLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v30 + 1), v40);
  }
  v38 = 3;
  if ( v35 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  return 0LL;
}

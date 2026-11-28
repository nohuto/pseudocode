/*
 * XREFs of ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180022A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z @ 0x1800223A4 (-AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z.c)
 *     ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@PEAPEAUIObjectCollection@@@Z @ 0x180022754 (-GetObjectCollection@CHomeOperationSink@@AEAAJAEAV-$CStringHashTable@V-$ComPtr@UIShellItem@@@WRL.c)
 *     ?ClearCachedData@CHomeOperationSink@@AEAAXXZ @ 0x180022804 (-ClearCachedData@CHomeOperationSink@@AEAAXXZ.c)
 *     ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N@Z @ 0x180023078 (-UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N.c)
 *     ??$?0$$$V@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180023498 (--$-0$$$V@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@AEAA@U-$integral_constant@D$0A.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC4A8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800C6688 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800D578C (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18022A5B8 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CHomeOperationSink::FinishOperations(CHomeOperationSink *this)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  int updated; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  int ObjectCollection; // eax
  __int64 *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 *v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  int v24; // eax
  BOOL *SecuritySet; // [rsp+20h] [rbp-E0h]
  BOOL v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  void **v32; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[24]; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+80h] [rbp-80h]
  int v35; // [rsp+98h] [rbp-68h]
  _BYTE v36[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-40h]
  void *Block; // [rsp+D8h] [rbp-28h]
  char v39; // [rsp+E0h] [rbp-20h]
  _BYTE v40[24]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v41[8]; // [rsp+198h] [rbp+98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  LOBYTE(v27) = 0;
  FileExplorerTelemetry::UpdateDestListsPostFileOperation::UpdateDestListsPostFileOperation((FileExplorerTelemetry::UpdateDestListsPostFileOperation *)&v32);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)this + 6);
  v2 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)this + 7);
  v31 = *((_QWORD *)this + 7);
  v3 = v31;
  v29 = 0LL;
  v30 = v2;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v29);
  updated = UpdateDestinationList(0LL, 1LL, v2, v3);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x65,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)updated,
      (int)&v27);
  v5 = UpdateDestinationList(1LL, 1LL, v2, v3);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x66,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v5,
      (int)&v27);
  v6 = UpdateDestinationList(0LL, 0LL, *((_QWORD *)this + 13), 0LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6A,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v6,
      (int)&v27);
  v7 = UpdateDestinationList(1LL, 0LL, *((_QWORD *)this + 13), 0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6B,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v7,
      (int)&v27);
  v8 = UpdateDestinationList(0LL, 2LL, *((_QWORD *)this + 22), 0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v8,
      (int)&v27);
  SecuritySet = &v27;
  v9 = UpdateDestinationList(1LL, 2LL, *((_QWORD *)this + 22), 0LL);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6F,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v9,
      (int)&v27);
  v28 = 0LL;
  ObjectCollection = CHomeOperationSink::GetObjectCollection(v10, (__int64)this + 72, &v28);
  v12 = v28;
  if ( ObjectCollection >= 0 )
  {
    ObjectCollection = AddFrequentFolders((__int64)v28, 5u);
    if ( ObjectCollection >= 0 )
      goto LABEL_18;
    v13 = 117LL;
  }
  else
  {
    v13 = 115LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)ObjectCollection,
    (int)SecuritySet);
LABEL_18:
  if ( v12 )
  {
    v15 = *v12;
    v28 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v15 + 16))(v12);
  }
  v16 = CHomeOperationSink::GetObjectCollection(v14, (__int64)this + 112, &v28);
  v17 = v28;
  if ( v16 >= 0 )
  {
    v16 = AddFrequentFolders((__int64)v28, 3u);
    if ( v16 >= 0 )
      goto LABEL_25;
    v18 = 122LL;
  }
  else
  {
    v18 = 120LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v16,
    (int)SecuritySet);
LABEL_25:
  if ( v17 )
  {
    v20 = *v17;
    v28 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v20 + 16))(v17);
  }
  v21 = CHomeOperationSink::GetObjectCollection(v19, (__int64)this + 136, &v28);
  if ( v21 >= 0 )
  {
    v21 = AddFrequentFolders((__int64)v28, 4u);
    if ( v21 >= 0 )
      goto LABEL_32;
    v22 = 127LL;
  }
  else
  {
    v22 = 125LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v21,
    (int)SecuritySet);
LABEL_32:
  v23 = AddFrequentFolders(*((_QWORD *)this + 12), 8u);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v23,
      (int)SecuritySet);
  v24 = AddFrequentFolders(*((_QWORD *)this + 20), 6u);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v24,
      (int)SecuritySet);
  if ( v27 || *((_BYTE *)this + 168) )
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
  wil::ActivityBase<1,70368744177664,5>::Stop(&v32, 0LL);
  CHomeOperationSink::ClearCachedData(this);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v30);
  v32 = &FileExplorerTelemetry::UpdateDestListsPostFileOperation::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(&v32);
  wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::reset(v41);
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v40);
  if ( v39 )
  {
    free(Block);
    v39 = 0;
  }
  Block = 0LL;
  if ( v35 == 1 )
  {
    v35 = 2;
    _TlgWriteActivityAutoStop<70368744177664,5>(v37, v36);
  }
  v35 = 3;
  if ( v34 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  return 0LL;
}

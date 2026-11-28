/*
 * XREFs of ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ?AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z @ 0x1800A93A0 (-AddFrequentFolders@@YAJPEAUIObjectCollection@@W4MFU_FOLDER_ACTION@@@Z.c)
 *     ?ClearCachedData@CHomeOperationSink@@AEAAXXZ @ 0x1800A9850 (-ClearCachedData@CHomeOperationSink@@AEAAXXZ.c)
 *     ?TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ @ 0x1800A9AC0 (-TrimDeletedObjectCollections@CHomeOperationSink@@AEAAJXZ.c)
 *     ?GetObjectCollection@CHomeOperationSink@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@PEAPEAUIObjectCollection@@@Z @ 0x1800A9D40 (-GetObjectCollection@CHomeOperationSink@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@V-$ComPtr@UI.c)
 *     ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N@Z @ 0x1800AA544 (-UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIObjectCollection@@2PEA_N.c)
 *     ?GetCollections@RenameData@CHomeOperationSink@@QEAAJPEAPEAUIObjectCollection@@0@Z @ 0x1800AAAB4 (-GetCollections@RenameData@CHomeOperationSink@@QEAAJPEAPEAUIObjectCollection@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800AE074 (--1-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AE134 (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AE1D8 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800AE2E0 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ @ 0x1800AE490 (-StartActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE134 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CHomeOperationSink::FinishOperations(CHomeOperationSink *this)
{
  int Collections; // eax
  int updated; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  int ObjectCollection; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int *v23; // [rsp+20h] [rbp-E0h]
  int *v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  struct IObjectCollection *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IObjectCollection *v28; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v29[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  LOBYTE(v25) = 0;
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v29);
  v29[0] = &FileExplorerTelemetry::UpdateDestListsPostFileOperation::`vftable';
  FileExplorerTelemetry::UpdateDestListsPostFileOperation::StartActivity((FileExplorerTelemetry::UpdateDestListsPostFileOperation *)v29);
  v28 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v28);
  Collections = CHomeOperationSink::RenameData::GetCollections((CHomeOperationSink *)((char *)this + 64), &v28, &v27);
  if ( Collections < 0 )
  {
    v19 = 96LL;
LABEL_33:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)Collections,
      (int)v23);
    goto LABEL_5;
  }
  updated = UpdateDestinationList(0LL, 1LL, v28, v27);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x62,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)updated,
      (int)&v25);
  v23 = &v25;
  Collections = UpdateDestinationList(1LL, 1LL, v28, v27);
  if ( Collections < 0 )
  {
    v19 = 99LL;
    goto LABEL_33;
  }
LABEL_5:
  v4 = CHomeOperationSink::TrimDeletedObjectCollections(this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v4,
      (int)v23);
  v5 = UpdateDestinationList(0LL, 0LL, *((_QWORD *)this + 15), 0LL);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x68,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v5,
      (int)&v25);
  v6 = UpdateDestinationList(1LL, 0LL, *((_QWORD *)this + 15), 0LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x69,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v6,
      (int)&v25);
  v7 = UpdateDestinationList(0LL, 2LL, *((_QWORD *)this + 28), 0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6C,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v7,
      (int)&v25);
  v8 = UpdateDestinationList(1LL, 2LL, *((_QWORD *)this + 28), 0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6D,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v8,
      (int)&v25);
  v24 = &v25;
  v9 = UpdateDestinationList(1LL, 2LL, *((_QWORD *)this + 26), 0LL);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x70,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v9,
      (int)&v25);
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
  ObjectCollection = CHomeOperationSink::GetObjectCollection(v10, (__int64)this + 88, &v26);
  if ( ObjectCollection < 0 )
  {
    v20 = 116LL;
  }
  else
  {
    ObjectCollection = AddFrequentFolders(v26, 5u);
    if ( ObjectCollection >= 0 )
      goto LABEL_19;
    v20 = 118LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)ObjectCollection,
    (int)v24);
LABEL_19:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
  v13 = CHomeOperationSink::GetObjectCollection(v12, (__int64)this + 152, &v26);
  if ( v13 < 0 )
  {
    v21 = 121LL;
  }
  else
  {
    v13 = AddFrequentFolders(v26, 3u);
    if ( v13 >= 0 )
      goto LABEL_21;
    v21 = 123LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v13,
    (int)v24);
LABEL_21:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
  v15 = CHomeOperationSink::GetObjectCollection(v14, (__int64)this + 176, &v26);
  if ( v15 < 0 )
  {
    v22 = 126LL;
  }
  else
  {
    v15 = AddFrequentFolders(v26, 4u);
    if ( v15 >= 0 )
      goto LABEL_23;
    v22 = 128LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
    (const char *)(unsigned int)v15,
    (int)v24);
LABEL_23:
  v16 = AddFrequentFolders(*((_QWORD *)this + 14), 8u);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v16,
      (int)v24);
  v17 = AddFrequentFolders(*((_QWORD *)this + 25), 6u);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x84,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)v17,
      (int)v24);
  if ( (_BYTE)v25 || *((_BYTE *)this + 216) )
    SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v29, 0LL);
  CHomeOperationSink::ClearCachedData(this);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v28);
  v29[0] = &FileExplorerTelemetry::UpdateDestListsPostFileOperation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v29);
  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v29);
  return 0LL;
}

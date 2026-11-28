/*
 * XREFs of ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180457CAC
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1804545E0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800749F0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x18017A650 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x18040E878 (-RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z.c)
 *     ?SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z @ 0x18040EF34 (-SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x1804537CC (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCFilePlaceholderDownloadCallback@@@WRL@Microsoft@@@012@$$QEBQEAVCFSTransfer@@@Z @ 0x1804539E8 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Detail_ea_1804539E8.c)
 *     ??$QueueTask@V_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_@@@Z @ 0x180453A1C (--$QueueTask@V_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_::__lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_ @ 0x180453AF0 (_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_--__lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x180456A90 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?WaitForCompletion@CFilePlaceholderDownloadCallback@@QEAAJXZ @ 0x180456AB0 (-WaitForCompletion@CFilePlaceholderDownloadCallback@@QEAAJXZ.c)
 *     ?CreateQosRecorder@@YAJPEAUIShellItem@@W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180460E9C (-CreateQosRecorder@@YAJPEAUIShellItem@@W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_DownloadPlaceholderFileInPlace(ITEMIDLIST *this, IUnknown *a2)
{
  unsigned int v4; // eax
  struct IQosRecorder *v5; // rdi
  signed int v6; // r14d
  void **v7; // rbx
  HANDLE EventW; // rax
  signed int Error; // eax
  __int64 v10; // rcx
  int v11; // esi
  char v12; // si
  CFSTransfer *v13; // r15
  HWND v14; // rcx
  LPITEMIDLIST v16; // [rsp+40h] [rbp-19h] BYREF
  void **v17; // [rsp+48h] [rbp-11h] BYREF
  struct IQosRecorder *v18; // [rsp+50h] [rbp-9h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-1h] BYREF
  CFilePlaceholderDownloadCallback *v20; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+68h] [rbp+Fh] BYREF
  struct IQosRecorder *v22; // [rsp+70h] [rbp+17h] BYREF
  void **v23; // [rsp+78h] [rbp+1Fh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+27h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  CreateQosRecorder(a2, 51003LL, &v22);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_FilePlaceholder,
         &GUID_e6240d00_fecd_40b1_a7e4_8ed12ca335fd,
         &v21);
  v5 = v22;
  v6 = v4;
  RecordApiQosResult((__int64)v22, 0x20B6069u, v4, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    v20 = 0LL;
    ppidl = this;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer * const>(
           (__int64 *)&v20,
           (struct ITransferAdviseSink **)&ppidl);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, CFilePlaceholderDownloadCallback *, struct IQosRecorder *))(*(_QWORD *)v21 + 40LL))(
             v21,
             6LL,
             6LL,
             v20,
             v5);
      if ( v6 >= 0 )
      {
        v6 = CFilePlaceholderDownloadCallback::WaitForCompletion((void **)v20);
        if ( v6 >= 0
          && (*(int (__fastcall **)(CFilePlaceholderDownloadCallback *))(*(_QWORD *)v20 + 24LL))(v20) >= 0
          && SHGetIDListFromObject(a2, &ppidl) >= 0 )
        {
          CreateRefCountedObj<CAutoHandle<void *>>((__int64 *)&v23);
          v7 = v23;
          if ( v23 )
          {
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            v7[1] = EventW;
            if ( EventW )
              Error = 0;
            else
              Error = ResultFromKnownLastError();
            if ( Error >= 0 )
            {
              v16 = ppidl;
              v17 = v7;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
              v18 = v5;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
              v11 = Windows::Internal::ComTaskPool::QueueTask<_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_>(v10, &v16);
              lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_::__lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_((__int64)&v16);
              if ( v11 < 0 )
              {
                CoTaskMemFree(ppidl);
              }
              else
              {
                v12 = 0;
                v13 = (CFSTransfer *)((char *)&this[5].mkid.cb + 1);
                while ( (int)CFSTransfer::UpdateProgress(v13, 0LL) >= 0
                     && (unsigned int)SHProcessMessagesUntilEventsEx(v14, v7 + 1, 1u, 0x96u, 0x1CFFu, 0) == 258 )
                {
                  if ( !v12 )
                  {
                    CFSTransfer::UpdateTransferState(v13);
                    v12 = 1;
                  }
                }
                if ( v12 )
                  CFSTransfer::UpdateTransferState(v13);
              }
            }
            (*((void (__fastcall **)(void **))*v7 + 2))(v7);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  }
  SetScenarioQosResult(v5, v6, &SystemTimeAsFileTime);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v6;
}

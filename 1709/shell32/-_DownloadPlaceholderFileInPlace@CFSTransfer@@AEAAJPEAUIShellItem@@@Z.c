/*
 * XREFs of ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x1803CB0CC
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803C5D10 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18007CFE8 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BDF70 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802BE014 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802BE540 (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x1803C4950 (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEAPEAVCFSTransfer@@@Z @ 0x1803C4AA0 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microso.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5326108c6b61b861bf9d0ebfb3384e1e___ @ 0x1803C4B64 (Windows--Internal--ComTaskPool--QueueTask__lambda_5326108c6b61b861bf9d0ebfb3384e1e___.c)
 *     ?StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ @ 0x1803C94AC (-StartActivity@CFSTransfer_DownloadPlaceholderFileInPlace@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803C964C (-Stop@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z @ 0x1803C9AA0 (-UpdateProgress@CFSTransfer@@UEAAJ_K0HHHH@Z.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x1803C9BB0 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 */

__int64 __fastcall CFSTransfer::_DownloadPlaceholderFileInPlace(ITEMIDLIST *this, IUnknown *a2)
{
  int v4; // edi
  void **v5; // rbx
  void **v6; // rbx
  HANDLE EventW; // rax
  signed int Error; // eax
  __int64 v9; // rcx
  int v10; // esi
  char v11; // si
  CFSTransfer *v12; // r14
  int v13; // edx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-C0h] BYREF
  void **v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST v19; // [rsp+60h] [rbp-A0h] BYREF
  void **v20; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v22[40]; // [rsp+80h] [rbp-80h] BYREF

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"CFSTransfer_DownloadPlaceholderFileInPlace");
  v22[0] = &CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::StartActivity((CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace *)v22);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v18) >= 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 96LL))(v18, 0LL);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_FilePlaceholder,
         &GUID_4d947a6d_e807_424c_94b0_a5d005fa4dcc,
         &v17);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    ppidl = this;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
           (__int64 *)&v16,
           (unsigned __int64 *)&ppidl);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, void **, _QWORD))(*(_QWORD *)v17 + 40LL))(
             v17,
             6LL,
             6LL,
             v16,
             0LL);
      if ( v4 >= 0 )
      {
        v5 = v16;
        v4 = (unsigned int)SHProcessMessagesUntilEventsEx(0LL, v16 + 8, 1u, 0xFFFFFFFF, 0x1CFFu, 0)
           ? -2147467259
           : *((_DWORD *)v5 + 18);
        if ( v4 >= 0 && (*((int (__fastcall **)(void **))*v16 + 3))(v16) >= 0 && SHGetIDListFromObject(a2, &ppidl) >= 0 )
        {
          CreateRefCountedObj<CAutoHandle<void *>>((__int64 *)&v19);
          v6 = (void **)v19;
          if ( v19 )
          {
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            v6[1] = EventW;
            if ( EventW )
              Error = 0;
            else
              Error = ResultFromKnownLastError();
            if ( Error >= 0 )
            {
              v19 = ppidl;
              v20 = v6;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
              v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_5326108c6b61b861bf9d0ebfb3384e1e___(v9, &v19);
              if ( v20 )
                (*((void (__fastcall **)(void **))*v20 + 2))(v20);
              if ( v10 < 0 )
              {
                CoTaskMemFree(ppidl);
              }
              else
              {
                v11 = 0;
                v12 = (CFSTransfer *)((char *)&this[5].mkid.cb + 1);
                while ( (int)CFSTransfer::UpdateProgress(v12, 0LL) >= 0
                     && (unsigned int)SHProcessMessagesUntilEventsEx(0LL, v6 + 1, 1u, 0x96u, 0x1CFFu, 0) == 258 )
                {
                  if ( !v11 )
                  {
                    CFSTransfer::UpdateTransferState(v12);
                    v11 = 1;
                  }
                }
                if ( v11 )
                  CFSTransfer::UpdateTransferState(v12);
              }
            }
            (*((void (__fastcall **)(void **))*v6 + 2))(v6);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
  v13 = v4;
  if ( v4 == -2147023901 )
    v13 = 0;
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v22, v13);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v22[0] = &CloudFilesTelemetry::CFSTransfer_DownloadPlaceholderFileInPlace::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v22);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v22);
  return (unsigned int)v4;
}

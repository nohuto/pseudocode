/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEBQEAVCFSTransfer@@@Z @ 0x1803C1998
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x1803C7BEC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801AB610 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1803C1B5C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePlaceholderCallback@@VFtmBase@23.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer * const>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v2; // edi
  LPVOID v5; // rax
  __int64 v6; // rbx
  signed int v7; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  HANDLE EventW; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v12 = 0LL;
  v5 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = (__int64)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFilePlaceholderCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    *(_BYTE *)(v6 + 40) = 0;
    *(_QWORD *)v6 = &CFilePlaceholderDownloadCallback::`vftable'{for `IFilePlaceholderCallback'};
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 8) = &CFilePlaceholderDownloadCallback::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *(_DWORD *)(v6 + 56) = 0;
    *(_QWORD *)(v6 + 64) = 0LL;
    v9 = *a2;
    v12 = v6;
    v7 = AgileGitPtr::Initialize(
           (IAgileReference **)(v6 + 64),
           v10,
           &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
           (struct IUnknown *)((v9 + 16) & -(__int64)(v9 != 0)));
    if ( v7 >= 0 )
    {
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      *(_QWORD *)(v6 + 48) = EventW;
      v7 = EventW ? 0 : ResultFromKnownLastError();
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        *a1 = v6;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v7 = -2147024882;
  }
  v2 = v7;
LABEL_4:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v2;
}

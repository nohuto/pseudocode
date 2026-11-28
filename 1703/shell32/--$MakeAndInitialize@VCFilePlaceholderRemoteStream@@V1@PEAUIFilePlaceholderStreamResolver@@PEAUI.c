/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x180410D74
 * Callers:
 *     ?Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z @ 0x180411180 (-Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x18025EFA8 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x1803D2DF0 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ??0CFilePlaceholderRemoteStream@@QEAA@XZ @ 0x180410E58 (--0CFilePlaceholderRemoteStream@@QEAA@XZ.c)
 *     ?_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ @ 0x180411C20 (-_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderRemoteStream,CFilePlaceholderRemoteStream,IFilePlaceholderStreamResolver *,IFilePlaceholderCallback *,unsigned __int64 &,unsigned __int64 &>(
        CFilePlaceholderRemoteStream **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  CFilePlaceholderRemoteStream *v9; // rax
  int v10; // edi
  CFilePlaceholderRemoteStream *v11; // rax
  CFilePlaceholderRemoteStream *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rbp
  __int64 v15; // rdi
  CFilePlaceholderRemoteStream *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v9 = (CFilePlaceholderRemoteStream *)operator new((DirectUI *)0xD0, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
  {
    v11 = CFilePlaceholderRemoteStream::CFilePlaceholderRemoteStream(v9);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v17, (__int64)v11);
    v12 = v17;
    v13 = *a4;
    v14 = *a5;
    v15 = *a3;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)v17 + 15, *a2);
    Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)v12 + 19, v15);
    *((_QWORD *)v12 + 16) = v13;
    *((_QWORD *)v12 + 17) = v14;
    v10 = CFilePlaceholderRemoteStream::_InitializeEventHandle(v12);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(CFilePlaceholderRemoteStream *))(*(_QWORD *)v12 + 8LL))(v12);
      v10 = 0;
      *a1 = v12;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v10;
}

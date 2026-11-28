/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x1804A1958
 * Callers:
 *     ?Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z @ 0x1804A1DA0 (-Clone@CFilePlaceholderRemoteStream@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803F29A8 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x18040FB40 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
 *     ??0CFilePlaceholderRemoteStream@@QEAA@XZ @ 0x1804A1A58 (--0CFilePlaceholderRemoteStream@@QEAA@XZ.c)
 *     ?_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ @ 0x1804A2858 (-_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderRemoteStream,CFilePlaceholderRemoteStream,IFilePlaceholderStreamResolver *,IFilePlaceholderCallback *,unsigned __int64 &,unsigned __int64 &>(
        CFilePlaceholderRemoteStream **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5)
{
  void *v9; // rax
  int v10; // edi
  CFilePlaceholderRemoteStream *v11; // rax
  CFilePlaceholderRemoteStream *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rbp
  __int64 v15; // rsi
  __int64 v16; // rdi
  void *v18; // [rsp+20h] [rbp-28h] BYREF
  CFilePlaceholderRemoteStream *v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v19 = 0LL;
  v9 = operator new((DirectUI *)0xD0, (const struct std::nothrow_t *)&TLV::nothrow);
  v18 = v9;
  if ( v9 )
  {
    v11 = CFilePlaceholderRemoteStream::CFilePlaceholderRemoteStream((CFilePlaceholderRemoteStream *)v9);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v19, (__int64)v11);
    v12 = v19;
    v13 = *a2;
    v18 = 0LL;
    v14 = *a5;
    v15 = *a4;
    v16 = *a3;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)v19 + 15, v13);
    Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=((__int64 *)v12 + 19, v16);
    *((_QWORD *)v12 + 16) = v15;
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
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v18);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v10;
}

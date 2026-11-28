/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x1804A1870
 * Callers:
 *     ?CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@_KAEBU_GUID@@PEAPEAX@Z @ 0x1804A1F94 (-CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlacehold.c)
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

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderRemoteStream,CFilePlaceholderRemoteStream,IFilePlaceholderStreamResolver * &,IFilePlaceholderCallback * &,unsigned __int64 &>(
        CFilePlaceholderRemoteStream **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  void *v8; // rax
  int v9; // edi
  CFilePlaceholderRemoteStream *v10; // rax
  CFilePlaceholderRemoteStream *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdi
  void *v16; // [rsp+20h] [rbp-28h] BYREF
  CFilePlaceholderRemoteStream *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v8 = operator new((DirectUI *)0xD0, (const struct std::nothrow_t *)&TLV::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = CFilePlaceholderRemoteStream::CFilePlaceholderRemoteStream((CFilePlaceholderRemoteStream *)v8);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v17, (__int64)v10);
    v11 = v17;
    v12 = *a2;
    v16 = 0LL;
    v13 = *a4;
    v14 = *a3;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)v17 + 15, v12);
    Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=((__int64 *)v11 + 19, v14);
    *((_QWORD *)v11 + 17) = v13;
    v9 = CFilePlaceholderRemoteStream::_InitializeEventHandle(v11);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(CFilePlaceholderRemoteStream *))(*(_QWORD *)v11 + 8LL))(v11);
      v9 = 0;
      *a1 = v11;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v9;
}

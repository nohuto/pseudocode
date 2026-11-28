/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x180410CA8
 * Callers:
 *     ?CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@_KAEBU_GUID@@PEAPEAX@Z @ 0x180411370 (-CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlacehold.c)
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

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderRemoteStream,CFilePlaceholderRemoteStream,IFilePlaceholderStreamResolver * &,IFilePlaceholderCallback * &,unsigned __int64 &>(
        CFilePlaceholderRemoteStream **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  CFilePlaceholderRemoteStream *v8; // rax
  int v9; // edi
  CFilePlaceholderRemoteStream *v10; // rax
  CFilePlaceholderRemoteStream *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi
  CFilePlaceholderRemoteStream *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v8 = (CFilePlaceholderRemoteStream *)operator new((DirectUI *)0xD0, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    v10 = CFilePlaceholderRemoteStream::CFilePlaceholderRemoteStream(v8);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v15, (__int64)v10);
    v11 = v15;
    v12 = *a4;
    v13 = *a3;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((__int64 *)v15 + 15, *a2);
    Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)v11 + 19, v13);
    *((_QWORD *)v11 + 17) = v12;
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v9;
}

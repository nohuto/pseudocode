/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x18049892C
 * Callers:
 *     ?CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@_KAEBU_GUID@@PEAPEAX@Z @ 0x1804990B4 (-CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlacehold.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x180221A20 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CFilePlaceholderRemoteStream@@QEAA@XZ @ 0x180498BC4 (--0CFilePlaceholderRemoteStream@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180498D28 (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ @ 0x1804999B8 (-_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@@@Z @ 0x1805B1250 (--4-$ComPtr@UIFilePlaceholderCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAUIFilePlaceholderCallback@.c)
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
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  CFilePlaceholderRemoteStream *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v8 = (CFilePlaceholderRemoteStream *)operator new((DirectUI *)0xD0, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)SecuritySet = v8;
  if ( v8 )
  {
    v10 = CFilePlaceholderRemoteStream::CFilePlaceholderRemoteStream(v8);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v17, (__int64)v10);
    v11 = v17;
    v12 = *a2;
    *(_QWORD *)SecuritySet = 0LL;
    v13 = *a4;
    v14 = *a3;
    Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=((char *)v17 + 120, v12);
    Microsoft::WRL::ComPtr<IFilePlaceholderCallback>::operator=((char *)v11 + 152, v14);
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
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>((void **)SecuritySet);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v9;
}

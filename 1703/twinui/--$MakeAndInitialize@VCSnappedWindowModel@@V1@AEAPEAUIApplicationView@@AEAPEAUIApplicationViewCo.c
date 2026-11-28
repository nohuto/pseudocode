/*
 * XREFs of ??$MakeAndInitialize@VCSnappedWindowModel@@V1@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveMonitorManager@@AEAW4SnappedWindowOcclusionModel@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindowModel@@AEAPEAUIApplicationView@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveMonitorManager@@AEAW4SnappedWindowOcclusionModel@@@Z @ 0x180428610
 * Callers:
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x180428828 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CSnappedWindowModel@@QEAA@XZ @ 0x1804286C4 (--0CSnappedWindowModel@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSnappedWindowModel@@QEAAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@@Z @ 0x180428C18 (-RuntimeClassInitialize@CSnappedWindowModel@@QEAAJPEAUIApplicationView@@PEAUIApplicationViewColl.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSnappedWindowModel,CSnappedWindowModel,IApplicationView * &,IApplicationViewCollection * &,IImmersiveMonitorManager * &,enum SnappedWindowOcclusionModel &>(
        CSnappedWindowModel **ppvObject,
        IApplicationView **arg1,
        IApplicationViewCollection **arg2,
        IImmersiveMonitorManager **arg3,
        SnappedWindowOcclusionModel *arg4)
{
  CSnappedWindowModel *v9; // rax
  int v10; // edi
  CSnappedWindowModel *v11; // rax
  CSnappedWindowModel *v12; // rbx
  IImmersiveMonitorManager *v13; // r9
  IApplicationViewCollection *v14; // r8
  Microsoft::WRL::ComPtr<CSnappedWindowModel> object; // [rsp+50h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (CSnappedWindowModel *)operator new(0x48uLL, &std::nothrow);
  if ( v9 )
  {
    CSnappedWindowModel::CSnappedWindowModel(v9);
    v12 = v11;
    v13 = *arg3;
    v14 = *arg2;
    object.ptr_ = v11;
    v10 = CSnappedWindowModel::RuntimeClassInitialize(
            v11,
            *arg1,
            v14,
            v13,
            (SnappedWindowOcclusionModel)*(_DWORD *)arg4);
    if ( v10 >= 0 )
    {
      if ( v12 )
        v12->AddRef(v12);
      *ppvObject = v12;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v10;
}

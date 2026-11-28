/*
 * XREFs of ??$MakeAndInitialize@VAppResizeData@@V1@AEAPEAUIAppLayout@@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeData@@AEAPEAUIAppLayout@@@Z @ 0x180438270
 * Callers:
 *     ?AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z @ 0x1804384DC (-AppResizeData_CreateInstance@@YAJPEAUIAppLayout@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180239640 (-InternalRelease@-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AppResizeData@@QEAA@XZ @ 0x18043831C (--0AppResizeData@@QEAA@XZ.c)
 *     ?ComputeDropTargets@AppResizeData@@AEAAJXZ @ 0x180438580 (-ComputeDropTargets@AppResizeData@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppResizeData,AppResizeData,IAppLayout * &>(
        AppResizeData **result,
        IAppLayoutItem **<args_0>)
{
  AppResizeData *v4; // rax
  unsigned int v5; // edi
  IAppLayoutItem *v6; // rdx
  __int64 v7; // rax
  AppResizeData *v8; // rbx
  HRESULT v9; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<AppResizeData> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<AppResizeData> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (AppResizeData *)operator new(0x70uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    AppResizeData::AppResizeData(v4);
    v6 = *<args_0>;
    v8 = (AppResizeData *)v7;
    object.ptr_ = (AppResizeData *)v7;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((Microsoft::WRL::ComPtr<IAppLayoutItem> *)(v7 + 40), v6);
    v9 = AppResizeData::ComputeDropTargets(v8);
    v5 = v9;
    if ( v9 >= 0 )
    {
      if ( v8 )
        _InterlockedIncrement(&v8->refcount_);
      *result = v8;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x32u, "shell\\twinui\\tabletmode\\lib\\appresizedata.cpp", v9);
    }
    Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

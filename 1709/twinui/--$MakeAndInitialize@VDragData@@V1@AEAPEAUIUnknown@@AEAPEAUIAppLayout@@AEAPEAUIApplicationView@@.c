/*
 * XREFs of ??$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Details@WRL@Microsoft@@YAJPEAPEAVDragData@@AEAPEAUIUnknown@@AEAPEAUIAppLayout@@AEAPEAUIApplicationView@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x180435AAC
 * Callers:
 *     ?DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_GUID@@PEAPEAX@Z @ 0x180435D70 (-DragData_CreateInstance@@YAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180239640 (-InternalRelease@-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0DragData@@QEAA@XZ @ 0x180435B54 (--0DragData@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804365AC (-RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@PEAUIAppLayout@@PEAUIApplicationView@@W4Dra.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DragData,DragData,IUnknown * &,IAppLayout * &,IApplicationView * &,enum WindowArrangementViewDragData::DragDataFlags &>(
        DragData **result,
        IUnknown **<args_0>,
        IAppLayout **<args_1>,
        IApplicationView **<args_2>,
        WindowArrangementViewDragData::DragDataFlags *<args_3>)
{
  DragData *v9; // rax
  int v10; // edi
  DragData *v11; // rax
  DragData *v12; // rbx
  IApplicationView *v13; // r9
  IAppLayout *v14; // r8
  Microsoft::WRL::ComPtr<DragData> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (DragData *)operator new(0xA8uLL, &std::nothrow);
  if ( v9 )
  {
    DragData::DragData(v9);
    v12 = v11;
    v13 = *<args_2>;
    v14 = *<args_1>;
    object.ptr_ = v11;
    v10 = DragData::RuntimeClassInitialize(v11, *<args_0>, v14, v13, *<args_3>);
    if ( v10 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement(&v12->refcount_);
      *result = v12;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}

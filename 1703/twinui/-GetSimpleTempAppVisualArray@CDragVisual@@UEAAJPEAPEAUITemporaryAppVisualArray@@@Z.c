/*
 * XREFs of ?GetSimpleTempAppVisualArray@CDragVisual@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1804918C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180493360 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 */

__int64 __fastcall CDragVisual::GetSimpleTempAppVisualArray(
        CDragVisual *this,
        ITemporaryAppVisualArray **ppTempAppVisuals)
{
  int TempAppVisuals; // eax
  ITemporaryAppVisualArray *ptr; // rbx
  unsigned int v5; // edi
  unsigned int cVisuals; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> spTempAppVisuals; // [rsp+38h] [rbp+10h] BYREF

  *ppTempAppVisuals = 0LL;
  spTempAppVisuals.ptr_ = 0LL;
  TempAppVisuals = CDragVisual::_CreateTempAppVisuals((CDragVisual *)((char *)this - 40), &spTempAppVisuals.ptr_);
  ptr = spTempAppVisuals.ptr_;
  v5 = TempAppVisuals;
  if ( TempAppVisuals >= 0 )
  {
    spTempAppVisuals.ptr_->GetCount(spTempAppVisuals.ptr_, &cVisuals);
    if ( cVisuals )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spTempAppVisuals);
      v5 = 0;
      *ppTempAppVisuals = ptr;
    }
    else
    {
      v5 = -2147023728;
    }
  }
  if ( ptr )
    ptr->Release(ptr);
  return v5;
}

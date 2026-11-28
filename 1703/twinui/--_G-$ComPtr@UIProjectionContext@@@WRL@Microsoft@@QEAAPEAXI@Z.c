/*
 * XREFs of ??_G?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18018A914
 * Callers:
 *     ??1CEdgeUiDeviceManager@@EEAA@XZ @ 0x18024F060 (--1CEdgeUiDeviceManager@@EEAA@XZ.c)
 *     ?RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x18024F210 (-RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z.c)
 *     ?RemoveListener@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJPEAX@Z @ 0x18031FEDC (-RemoveListener@-$ObservableProperty@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 *     ??1CProjectionManager@@UEAA@XZ @ 0x1803C2FE4 (--1CProjectionManager@@UEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803C460C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IProjectionContext> *__fastcall Microsoft::WRL::ComPtr<IProjectionContext>::`scalar deleting destructor'(
        Microsoft::WRL::ComPtr<IProjectionContext> *this)
{
  IProjectionContext *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return this;
}

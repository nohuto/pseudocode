/*
 * XREFs of ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z @ 0x1803AA1D8
 * Callers:
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1800B8318 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsStandardProxy(IUnknown *punk)
{
  int v2; // ebx
  IInternalUnknown *ptr; // rbx
  Microsoft::WRL::ComPtr<IRpcOptions> spRpcOptions; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IInternalUnknown> spunkInternal; // [rsp+38h] [rbp+10h] BYREF

  spRpcOptions.ptr_ = 0LL;
  if ( punk )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRpcOptions);
    v2 = punk->QueryInterface(punk, &GUID_00000144_0000_0000_c000_000000000046, (void **)&spRpcOptions);
  }
  else
  {
    v2 = -2147467259;
  }
  if ( v2 == -2147467262 )
  {
    spunkInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spunkInternal);
    v2 = punk->QueryInterface(punk, &GUID_00000021_0000_0000_c000_000000000046, (void **)&spunkInternal);
    if ( v2 >= 0 )
    {
      ptr = spunkInternal.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRpcOptions);
      v2 = ptr->QueryInternalInterface(ptr, &GUID_00000144_0000_0000_c000_000000000046, (void **)&spRpcOptions.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spunkInternal);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRpcOptions);
  return v2 >= 0;
}

/*
 * XREFs of ??1?$unique_ptr@V?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@Uprocess_heap_deleter@3@@wistd@@QEAA@XZ @ 0x18007AAA0
 * Callers:
 *     _wil::details_abi::ProcessLocalStorageData_wil::details_abi::FeatureStateData_::MakeAndInitialize_::_1_::dtor$0 @ 0x18007B833 (_wil--details_abi--ProcessLocalStorageData_wil--details_abi--FeatureStateData_--MakeAndInitializ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180050208 (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall wistd::unique_ptr<wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>,wil::process_heap_deleter>::~unique_ptr<wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>,wil::process_heap_deleter>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    MemoryFree(v1);
}

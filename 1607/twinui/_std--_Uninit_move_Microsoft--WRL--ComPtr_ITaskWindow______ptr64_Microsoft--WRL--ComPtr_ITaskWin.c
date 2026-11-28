/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::ComPtr_ITaskWindow______ptr64_Microsoft::WRL::ComPtr_ITaskWindow______ptr64_std::allocator_Microsoft::WRL::ComPtr_ITaskWindow____Microsoft::WRL::ComPtr_ITaskWindow____::_1_::catch$0 @ 0x1801F1D48
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180273654 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::WRL::ComPtr_ITaskWindow______ptr64_Microsoft::WRL::ComPtr_ITaskWindow______ptr64_std::allocator_Microsoft::WRL::ComPtr_ITaskWindow____Microsoft::WRL::ComPtr_ITaskWindow____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 8LL )
    IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(i);
  throw;
}

/*
 * XREFs of ??1?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@QEAA@XZ @ 0x180274964
 * Callers:
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_d7e8f2be42fd64d2c7dbd0237222ced7____::_1_::dtor$0 @ 0x1801F22B3 (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_d7e8f2be42fd64d2c7dbd0237222ced7____--_1.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_d7e8f2be42fd64d2c7dbd0237222ced7____::_1_::dtor$1 @ 0x1801F22BF (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_d7e8f2be42fd64d2c7dbd023722_ea_1801F22BF.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_8f1dfbe160d3ccd16867e48f94de3b5e____::_1_::dtor$0 @ 0x1801F22DD (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_8f1dfbe160d3ccd16867e48f94de3b5e____--_1.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_8f1dfbe160d3ccd16867e48f94de3b5e____::_1_::dtor$1 @ 0x1801F22E9 (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_8f1dfbe160d3ccd16867e48f94d_ea_1801F22E9.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_fabf64ac57126d8e8520fba41ac70454____::_1_::dtor$1 @ 0x1801F2313 (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_fabf64ac57126d8e8520fba41ac_ea_1801F2313.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_75ecb61212cbd325c11a4ad813499630____::_1_::dtor$1 @ 0x1801F2349 (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_75ecb61212cbd325c11a4ad8134_ea_1801F2349.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_1ddcfea27a64c1cf8a22e2946f1c72bb____::_1_::dtor$1 @ 0x1801F237F (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_1ddcfea27a64c1cf8a22e2946f1_ea_1801F237F.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_d35a0e15bbf58557e3fe6c34032e0c84____::_1_::dtor$1 @ 0x1801F23B5 (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_d35a0e15bbf58557e3fe6c34032_ea_1801F23B5.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_a5c2f9757d42becb7fc0bd2f77561c51____::_1_::dtor$1 @ 0x1801F23EB (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_a5c2f9757d42becb7fc0bd2f775_ea_1801F23EB.c)
 *     _CFrameApplicationPresentation::QueueAsyncCallback_::_1_::dtor$3 @ 0x1801F243F (_CFrameApplicationPresentation--QueueAsyncCallback_--_1_--dtor$3.c)
 *     _CFrameApplicationPresentation::SynchronizeWindowTitleAndButtons_::_1_::dtor$3 @ 0x1801F2475 (_CFrameApplicationPresentation--SynchronizeWindowTitleAndButtons_--_1_--dtor$3.c)
 *     __lambda_4283d24cd011cefa10f50035df6139a0_::operator()_::_1_::dtor$0 @ 0x1801F2B46 (__lambda_4283d24cd011cefa10f50035df6139a0_--operator()_--_1_--dtor$0.c)
 *     __lambda_4283d24cd011cefa10f50035df6139a0_::operator()_::_1_::dtor$1 @ 0x1801F2B52 (__lambda_4283d24cd011cefa10f50035df6139a0_--operator()_--_1_--dtor$1.c)
 *     _CIAMGlobals::QueueViewManagementTask__lambda_9f71eda36ca10b7a9df05b3a31bdd31f____::_1_::dtor$0 @ 0x1801F69EF (_CIAMGlobals--QueueViewManagementTask__lambda_9f71eda36ca10b7a9df05b3a31bdd31f____--_1_--dtor$0.c)
 *     _CFrameApplicationPresentation_CreateInstance_::_1_::dtor$0 @ 0x1801FC3F1 (_CFrameApplicationPresentation_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFrameApplicationPresentation_CFrameApplicationPresentation_unsigned_short_const_____ptr64_&___ptr64_unsigned_long_&___ptr64_bool_&___ptr64_IIAMServiceProvider_____ptr64_&___ptr64_IImmersiveApplicationInternal_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FC403 (_Microsoft--WRL--Details--MakeAndInitialize_CFrameApplicationPresentation_CFrameApplicationPrese.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_3f86b5b749467bbba8bde5d02ffa3468____::_1_::dtor$0 @ 0x1802AB9C1 (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_3f86b5b749467bbba8bde5d02ffa3468____--_1.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_3f86b5b749467bbba8bde5d02ffa3468____::_1_::dtor$1 @ 0x1802AB9CD (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_3f86b5b749467bbba8bde5d02ff_ea_1802AB9CD.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::~ComPtr<CFrameApplicationPresentation>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::InternalRelease(a1);
}

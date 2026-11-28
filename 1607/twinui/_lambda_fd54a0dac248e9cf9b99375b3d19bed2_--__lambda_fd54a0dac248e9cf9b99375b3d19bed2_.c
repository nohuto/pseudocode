/*
 * XREFs of _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::__lambda_fd54a0dac248e9cf9b99375b3d19bed2_ @ 0x180275080
 * Callers:
 *     ??$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@Z @ 0x1800872FC (--$RunAsync@V_lambda_fd54a0dac248e9cf9b99375b3d19bed2_@@@NotificationDispatcher@@QEAAJV_lambda_f.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     _NotificationDispatcher::RunAsync__lambda_fd54a0dac248e9cf9b99375b3d19bed2____::_1_::dtor$0 @ 0x1801F014E (_NotificationDispatcher--RunAsync__lambda_fd54a0dac248e9cf9b99375b3d19bed2____--_1_--dtor$0.c)
 *     _CApplicationViewManager::RaiseApplicationViewChanged_::_1_::dtor$5 @ 0x1801F0470 (_CApplicationViewManager--RaiseApplicationViewChanged_--_1_--dtor$5.c)
 *     _CApplicationViewManager::RaiseApplicationViewChanged_::_1_::dtor$16 @ 0x1801F047C (_CApplicationViewManager--RaiseApplicationViewChanged_--_1_--dtor$16.c)
 *     _lambda_edabc7bfffa072f6dcb0170080417172_::__lambda_edabc7bfffa072f6dcb0170080417172_ @ 0x180275104 (_lambda_edabc7bfffa072f6dcb0170080417172_--__lambda_edabc7bfffa072f6dcb0170080417172_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@XZ @ 0x180271394 (--1RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@XZ.c)
 */

unsigned int __fastcall lambda_fd54a0dac248e9cf9b99375b3d19bed2_::__lambda_fd54a0dac248e9cf9b99375b3d19bed2_(
        __int64 a1)
{
  ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::~RaiseApplicationViewChange((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)(a1 + 32));
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(a1 + 16));
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)a1);
}

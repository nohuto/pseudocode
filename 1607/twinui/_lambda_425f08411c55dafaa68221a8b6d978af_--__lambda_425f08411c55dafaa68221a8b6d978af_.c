/*
 * XREFs of _lambda_425f08411c55dafaa68221a8b6d978af_::__lambda_425f08411c55dafaa68221a8b6d978af_ @ 0x180060818
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180060740 (--_G-$CTaskWrapper@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??$QueueViewManagementTask@V_lambda_bb76ef625fff0069c09a9eb146810aa0_@@@CIAMGlobals@@QEAAJV_lambda_bb76ef625fff0069c09a9eb146810aa0_@@@Z @ 0x180060B24 (--$QueueViewManagementTask@V_lambda_bb76ef625fff0069c09a9eb146810aa0_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     _CIAMGlobals::QueueViewManagementTask__lambda_bb76ef625fff0069c09a9eb146810aa0____::_1_::dtor$2 @ 0x1801FA447 (_CIAMGlobals--QueueViewManagementTask__lambda_bb76ef625fff0069c09a9eb146810aa0____--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_425f08411c55dafaa68221a8b6d978af_::__lambda_425f08411c55dafaa68221a8b6d978af_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}

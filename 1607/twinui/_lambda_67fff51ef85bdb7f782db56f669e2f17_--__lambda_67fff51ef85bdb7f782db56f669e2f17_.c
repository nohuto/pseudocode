/*
 * XREFs of _lambda_67fff51ef85bdb7f782db56f669e2f17_::__lambda_67fff51ef85bdb7f782db56f669e2f17_ @ 0x180273E7C
 * Callers:
 *     _CIAMGlobals::QueueViewManagementTask__lambda_04a7eef998d7b1b6cf04498891e66b1a____::_1_::dtor$2 @ 0x1801F6965 (_CIAMGlobals--QueueViewManagementTask__lambda_04a7eef998d7b1b6cf04498891e66b1a____--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CC964 (-InternalRelease@-$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_67fff51ef85bdb7f782db56f669e2f17_::__lambda_67fff51ef85bdb7f782db56f669e2f17_(
        __int64 *a1,
        volatile int *a2)
{
  Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(a1 + 1, a2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}

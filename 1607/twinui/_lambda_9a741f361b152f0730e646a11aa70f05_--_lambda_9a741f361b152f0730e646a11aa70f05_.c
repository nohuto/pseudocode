/*
 * XREFs of _lambda_9a741f361b152f0730e646a11aa70f05_::_lambda_9a741f361b152f0730e646a11aa70f05_ @ 0x18051C948
 * Callers:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180136D08 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_9a741f361b152f0730e646a11aa70f05_::_lambda_9a741f361b152f0730e646a11aa70f05_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *v4; // rcx

  *a1 = a2;
  v4 = a1 + 1;
  *v4 = *a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v4);
  return a1;
}

/*
 * XREFs of ?Run@?$functor_wrapper_void@AEAV_lambda_6554f56b65d2309486c29e11b1913769_@@@details@wil@@UEAAJXZ @ 0x1800D1B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C2028 (-Register@-$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void<_lambda_6554f56b65d2309486c29e11b1913769_ &>::Run(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  v1 = 0LL;
  v2 = **(_QWORD **)(a1 + 8);
  if ( v2 )
    v1 = v2 + 200;
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::Register(*(char **)(v2 + 232), v1);
  return 0LL;
}

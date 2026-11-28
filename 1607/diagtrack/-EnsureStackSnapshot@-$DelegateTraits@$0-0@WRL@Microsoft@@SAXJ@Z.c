/*
 * XREFs of ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180099B44
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_9991e9a548177d6233d024eee164c29c_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801144C0 (-Invoke@-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180046828 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(unsigned int a1)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v3);
  if ( (int)RoGetMatchingRestrictedErrorInfo(a1, &v3) >= 0 )
    SetRestrictedErrorInfo(v3);
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v3);
}

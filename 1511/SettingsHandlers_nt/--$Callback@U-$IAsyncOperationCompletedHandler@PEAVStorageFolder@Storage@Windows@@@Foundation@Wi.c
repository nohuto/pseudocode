/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V_lambda_41bcaedd2683e137e61df0bd4d29a327_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@01@V_lambda_41bcaedd2683e137e61df0bd4d29a327_@@@Z @ 0x1801576C8
 * Callers:
 *     ?Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180158540 (-Invoke@CBackgroundFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V_lambda_41bcaedd2683e137e61df0bd4d29a327_@@$01@Details@WRL@Microsoft@@AEAV_lambda_41bcaedd2683e137e61df0bd4d29a327_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@V_lambda_41bcaedd2683e137e61df0bd4d29a327_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_41bcaedd2683e137e61df0bd4d29a327_@@@Z @ 0x180157714 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVStorageFolder@Storage@Windows@@@F.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB210 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1801CB210.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,_lambda_41bcaedd2683e137e61df0bd4d29a327_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFolder *>,_lambda_41bcaedd2683e137e61df0bd4d29a327_,2>,_lambda_41bcaedd2683e137e61df0bd4d29a327_ &>(
                    &v7,
                    &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  return a1;
}

/*
 * XREFs of ??_E?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V_lambda_db65fd8b2f2f55c2b0a70913935afcfc_@@$01$0?0@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800166F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,_lambda_db65fd8b2f2f55c2b0a70913935afcfc_,2,-1>::`vector deleting destructor'(
        _QWORD *Block,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = (std::_Ref_count_base *)Block[3];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  *((_DWORD *)Block + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

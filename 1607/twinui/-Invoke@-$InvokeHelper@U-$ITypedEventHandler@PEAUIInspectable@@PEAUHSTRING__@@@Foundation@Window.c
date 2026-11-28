/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_908a857429cd8b0c84eb348ce3ee70da_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIInspectable@@PEAUHSTRING__@@@Z @ 0x18050FB40
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18028B274 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_908a857429cd8b0c84eb348ce3ee70da_::operator() @ 0x18050F6F8 (_lambda_908a857429cd8b0c84eb348ce3ee70da_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,_lambda_908a857429cd8b0c84eb348ce3ee70da_,2>::Invoke(
        __int64 a1,
        __int64 a2,
        HSTRING a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_908a857429cd8b0c84eb348ce3ee70da_::operator()((_DWORD *)(a1 + 16), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}

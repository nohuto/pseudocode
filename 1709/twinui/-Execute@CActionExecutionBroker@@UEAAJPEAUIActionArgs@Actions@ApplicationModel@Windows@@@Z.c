/*
 * XREFs of ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x180168220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x18016793C (Windows--Internal--ComTaskPool--QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x1801684B0 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBroker::Execute(
        CActionExecutionBroker *this,
        Windows::ApplicationModel::Actions::IActionArgs *pActionArgs)
{
  unsigned int v4; // ebx
  CActionExecutionBroker *ptr; // rcx
  signed __int64 rawValue; // rax
  signed __int64 v7; // rtt
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  Windows::Internal::TaskApartment v10; // ecx
  unsigned int v11; // eax
  Windows::ApplicationModel::Actions::IActionArgs *v12; // rcx
  Windows::ApplicationModel::Actions::IActionArgs_vtbl *v13; // rdx
  CActionExecutionBroker::Execute::__l5::<lambda_5c1731f1a19dd4c91cdcd828b0a3bc27> apartment; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CActionExecutionBroker> spThis; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionArgs> spActionArgs; // [rsp+60h] [rbp+30h] BYREF

  v4 = pActionArgs == 0LL ? 0x80004003 : 0;
  if ( pActionArgs )
  {
    spActionArgs.ptr_ = pActionArgs;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spActionArgs);
    ptr = (CActionExecutionBroker *)((char *)this - 16);
    spThis.ptr_ = (CActionExecutionBroker *)((char *)this - 16);
    if ( this != (CActionExecutionBroker *)16 )
    {
      rawValue = ptr->refCount_.rawValue;
      while ( rawValue >= 0 )
      {
        v7 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
        if ( v7 == rawValue )
          goto LABEL_8;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_8:
      ptr = spThis.ptr_;
    }
    apartment.spThis.ptr_ = ptr;
    if ( ptr )
    {
      v8 = ptr->refCount_.rawValue;
      while ( v8 >= 0 )
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, v8 + 1, v8);
        if ( v9 == v8 )
          goto LABEL_15;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v8 + 16));
    }
LABEL_15:
    apartment.spActionArgs.ptr_ = pActionArgs;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&apartment.spActionArgs);
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(v10, &apartment);
    v12 = apartment.spActionArgs.ptr_;
    v4 = v11;
    if ( apartment.spActionArgs.ptr_ )
    {
      v13 = apartment.spActionArgs.ptr_->__vftable;
      apartment.spActionArgs.ptr_ = 0LL;
      v13->Release(v12);
    }
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&apartment.spThis);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&spThis);
    pActionArgs->Release(pActionArgs);
  }
  return v4;
}

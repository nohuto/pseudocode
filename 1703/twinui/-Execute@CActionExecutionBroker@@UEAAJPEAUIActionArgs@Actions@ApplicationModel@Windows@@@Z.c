/*
 * XREFs of ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x180190F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x1801906BC (Windows--Internal--ComTaskPool--QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___.c)
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x18019072C (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180191108 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBroker::Execute(
        CActionExecutionBroker *this,
        Windows::ApplicationModel::Actions::IActionArgs *pActionArgs)
{
  unsigned int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler> *p_spMainWindowHandler; // rcx
  signed __int64 ptr; // rax
  signed __int64 v7; // rtt
  CActionExecutionBroker::Execute::__l5::<lambda_5c1731f1a19dd4c91cdcd828b0a3bc27> *v8; // rax
  Windows::Internal::TaskApartment v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // rcx
  Microsoft::WRL::ComPtr<CActionExecutionBroker> v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h]
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionArgs> spActionArgs; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CActionExecutionBroker> spThis; // [rsp+50h] [rbp+18h] BYREF

  v4 = pActionArgs == 0LL ? 0x80004003 : 0;
  if ( pActionArgs )
  {
    spActionArgs.ptr_ = pActionArgs;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spActionArgs);
    p_spMainWindowHandler = &this[-1]._spMainWindowHandler;
    spThis.ptr_ = (CActionExecutionBroker *)((char *)this - 16);
    if ( this != (CActionExecutionBroker *)16 )
    {
      ptr = (signed __int64)p_spMainWindowHandler[15].ptr_;
      while ( ptr >= 0 )
      {
        if ( (_DWORD)ptr != 0x7FFFFFFF )
        {
          v7 = ptr;
          ptr = _InterlockedCompareExchange64((volatile signed __int64 *)&p_spMainWindowHandler[15], ptr + 1, ptr);
          if ( v7 != ptr )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * ptr + 16));
    }
LABEL_9:
    lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_(
      &v13,
      (const Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionArgs> *)&spThis,
      (CActionExecutionBroker **)&spActionArgs);
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(v9, v8);
    v11 = v14;
    v4 = v10;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&spThis);
    pActionArgs->Release(pActionArgs);
  }
  return v4;
}

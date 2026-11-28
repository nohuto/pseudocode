/*
 * XREFs of _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x18027BCD8
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18027BF90 (--_G-$CTaskWrapper@V_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x18027C5D0 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(a1);
}

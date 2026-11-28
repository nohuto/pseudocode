/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014A50
 * Callers:
 *     ??$CDCompBatchAnimationCallback_CreateInstance@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@YAJV_lambda_55e0f220ed6030f2589a6e9858a32f89_@@PEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x180014D8C (--$CDCompBatchAnimationCallback_CreateInstance@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@YAJ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_53204493_9170_4f30_be0e_211392a4618e) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}

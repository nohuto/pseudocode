/*
 * XREFs of ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CD944
 * Callers:
 *     ?Invoke@?$AgileInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@WRL@Microsoft@@UEAAJPEAUIInspectable@@0@Z @ 0x18001F410 (-Invoke@-$AgileInvokeHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@$01@Details@.c)
 *     _lambda_8b11543cf8e0c678a2792b77f60ffa09_::operator() @ 0x1800FC77C (_lambda_8b11543cf8e0c678a2792b77f60ffa09_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::AgileRef::InternalResolve(
        Microsoft::WRL::AgileRef *this,
        const _GUID *ptr,
        void **a3)
{
  IAgileReference *v3; // rcx

  *a3 = 0LL;
  v3 = this->ptr_;
  if ( v3 )
    return ((__int64 (__fastcall *)(IAgileReference *, GUID *))v3->Resolve)(
             v3,
             &GUID_c50898f6_c536_5f47_8583_8b2c2438a13b);
  else
    return 0LL;
}

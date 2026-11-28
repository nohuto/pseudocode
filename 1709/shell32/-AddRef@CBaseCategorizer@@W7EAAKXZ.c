/*
 * XREFs of ?AddRef@CBaseCategorizer@@W7EAAKXZ @ 0x18011B430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseCategorizer::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IOpenWithTypeOverride>::AddRef(a1 - 8);
}

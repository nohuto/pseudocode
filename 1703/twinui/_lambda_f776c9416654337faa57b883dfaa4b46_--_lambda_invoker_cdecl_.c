/*
 * XREFs of _lambda_f776c9416654337faa57b883dfaa4b46_::_lambda_invoker_cdecl_ @ 0x18037A670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_f776c9416654337faa57b883dfaa4b46_::_lambda_invoker_cdecl_(
        IStreamedFileDataRequestedCallback *pCallback)
{
  pCallback->Abandon(pCallback, 1);
  pCallback->Release(pCallback);
}

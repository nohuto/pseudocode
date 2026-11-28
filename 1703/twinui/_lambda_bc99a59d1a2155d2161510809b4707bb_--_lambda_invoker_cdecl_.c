/*
 * XREFs of _lambda_bc99a59d1a2155d2161510809b4707bb_::_lambda_invoker_cdecl_ @ 0x1800CD9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_bc99a59d1a2155d2161510809b4707bb_::_lambda_invoker_cdecl_(
        IImmersiveWindowMessageService *__p1,
        void *context,
        _TP_TIMER *__p3)
{
  ExperienceManagerUtils::PostToUIThread(__p1, 0LL, (UINT)context, 0LL);
}

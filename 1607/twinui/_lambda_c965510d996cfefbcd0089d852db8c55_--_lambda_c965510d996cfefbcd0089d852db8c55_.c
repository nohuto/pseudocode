/*
 * XREFs of _lambda_c965510d996cfefbcd0089d852db8c55_::_lambda_c965510d996cfefbcd0089d852db8c55_ @ 0x1802FB658
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1K@Z @ 0x1802FCE34 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180278A10 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

volatile int **__fastcall lambda_c965510d996cfefbcd0089d852db8c55_::_lambda_c965510d996cfefbcd0089d852db8c55_(
        volatile int **a1,
        volatile int *a2,
        volatile int **a3)
{
  volatile int **v3; // r10
  volatile int *v4; // rcx

  v3 = a1;
  *a1 = a2;
  v4 = *a3;
  v3[1] = *a3;
  if ( v4 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 19), a2);
  return v3;
}

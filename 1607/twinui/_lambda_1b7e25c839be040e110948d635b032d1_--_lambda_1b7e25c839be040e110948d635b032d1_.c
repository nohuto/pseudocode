/*
 * XREFs of _lambda_1b7e25c839be040e110948d635b032d1_::_lambda_1b7e25c839be040e110948d635b032d1_ @ 0x18053B59C
 * Callers:
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18053CA88 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180278A10 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_1b7e25c839be040e110948d635b032d1_::_lambda_1b7e25c839be040e110948d635b032d1_(
        __int64 a1,
        volatile int *a2,
        _DWORD *a3,
        _DWORD *a4,
        __int64 *a5)
{
  __int64 v5; // r10
  __int64 v6; // rcx

  *(_QWORD *)a1 = a2;
  v5 = a1;
  *(_DWORD *)(a1 + 8) = *a3;
  *(_DWORD *)(a1 + 12) = *a4;
  v6 = *a5;
  *(_QWORD *)(v5 + 16) = *a5;
  if ( v6 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 44), a2);
  return v5;
}

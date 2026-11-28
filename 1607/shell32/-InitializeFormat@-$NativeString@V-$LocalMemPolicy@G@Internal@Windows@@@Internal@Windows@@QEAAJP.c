/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1803FF528
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x18025162C (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@Z @ 0x1803FD61C (--$_InitializeHelper@V_lambda_3e4472143ffabe02b6f29126f94a4c44_@@@-$NativeString@V-$LocalMemPoli.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeFormat(
        __int64 a1,
        size_t *a2,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_3e4472143ffabe02b6f29126f94a4c44_>(
           a1,
           a2,
           va);
}

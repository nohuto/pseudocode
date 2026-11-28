/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_79fb00cddbaa325e54cac3266736dce2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056D360
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_79fb00cddbaa325e54cac3266736dce2_>::Run(
        __int64 a1)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, &WPP_5118353196d9333f8bea7035656e2482_Traceguids);
  }
  return PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 16) + 56LL), 0x424u, 0LL, 0LL);
}

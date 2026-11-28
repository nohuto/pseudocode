/*
 * XREFs of GetIntegratedDisplaySize @ 0x180073F80
 * Callers:
 *     <none>
 * Callees:
 *     sqrt_0 @ 0x18007D67C (sqrt_0.c)
 */

HRESULT __cdecl GetIntegratedDisplaySize(double *sizeInInches)
{
  NTSTATUS v2; // eax
  HRESULT result; // eax
  double v4; // xmm0_8
  ULONG ChangeStamp; // [rsp+40h] [rbp+8h] BYREF
  int CallbackContext; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+4Ch] [rbp+14h]

  if ( !sizeInInches )
    return -2147024809;
  CallbackContext = 0;
  v7 = 0;
  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_DX_INTERNAL_PANEL_DIMENSIONS,
         GetIntegratedDisplaySizeWNFCallback,
         &CallbackContext,
         0LL);
  if ( v2 < 0 )
    return v2 | 0x10000000;
  if ( !CallbackContext || !v7 )
    return -2147467262;
  v4 = sqrt_0((double)(CallbackContext * CallbackContext + v7 * v7));
  result = 0;
  *sizeInInches = v4 / 25.4;
  return result;
}

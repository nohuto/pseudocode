/*
 * XREFs of ?IsRetryableFailure@@YA_NJ@Z @ 0x18007A4AC
 * Callers:
 *     ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A100 (-v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z @ 0x1804CFCA0 (-IsInvalidPointer@TileDataLayerProvider@OneCoreDataHelpers@@AEAA_NPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsRetryableFailure(HRESULT hr)
{
  unsigned int v1; // ecx
  _BOOL8 result; // rax
  int v3; // eax

  result = 1;
  if ( hr != -2147417848 )
  {
    v1 = hr + 2147023179;
    if ( v1 > 9 )
      return 0;
    v3 = 545;
    if ( !_bittest(&v3, v1) )
      return 0;
  }
  return result;
}

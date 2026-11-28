/*
 * XREFs of ?IsRetryableFailure@@YA_NJ@Z @ 0x18005B260
 * Callers:
 *     ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005B290 (-v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsRetryableFailure(HRESULT hr)
{
  unsigned int v1; // ecx
  bool result; // al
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

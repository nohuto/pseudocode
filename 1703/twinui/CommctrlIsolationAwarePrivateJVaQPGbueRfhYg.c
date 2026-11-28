/*
 * XREFs of CommctrlIsolationAwarePrivateJVaQPGbueRfhYg @ 0x18049DA90
 * Callers:
 *     IsolationAwareLoadIconWithScaleDown @ 0x18049DD18 (IsolationAwareLoadIconWithScaleDown.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CommctrlIsolationAwarePrivateJVaQPGbueRfhYg()
{
  HRESULT result; // eax

  result = GetLastError();
  if ( !result )
    result = 1359;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

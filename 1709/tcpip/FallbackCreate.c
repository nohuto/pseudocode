/*
 * XREFs of FallbackCreate @ 0x1C00B883C
 * Callers:
 *     IppAddNetworkTableEntry @ 0x1C00B8768 (IppAddNetworkTableEntry.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0179500 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall FallbackCreate(int a1)
{
  _DWORD *result; // rax

  result = ExAllocatePoolWithTag((POOL_TYPE)512, 0xCuLL, 0x78436246u);
  if ( result )
  {
    *(_QWORD *)result = 0LL;
    result[2] = 0;
    *((_BYTE *)result + 8) &= 0xFCu;
    result[1] = 0;
    *result = a1;
  }
  return result;
}

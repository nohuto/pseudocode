/*
 * XREFs of StringCbLengthW @ 0x180077280
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800761BC (PerfpEnumerateInstances.c)
 *     PerfpValidateCounter @ 0x1800763D8 (PerfpValidateCounter.c)
 *     PerfpCreateQueryItem @ 0x1800770CC (PerfpCreateQueryItem.c)
 *     PerfpValidateMachineName @ 0x18007721C (PerfpValidateMachineName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // rdx
  STRSAFE_PCNZWCH v5; // r9
  size_t v6; // rax
  size_t v7; // r8
  HRESULT v8; // ecx

  v3 = cbMax >> 1;
  v5 = psz;
  v6 = 0LL;
  if ( !psz )
    goto LABEL_10;
  if ( v3 > 0x7FFFFFFF )
    goto LABEL_10;
  v7 = v3;
  v8 = 0;
  if ( !v3 )
    goto LABEL_10;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v7;
  }
  while ( v7 );
  if ( v7 )
    v6 = v3 - v7;
  else
LABEL_10:
    v8 = -2147024809;
  if ( pcbLength )
  {
    if ( v8 < 0 )
      *pcbLength = 0LL;
    else
      *pcbLength = 2 * v6;
  }
  return v8;
}

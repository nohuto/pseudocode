/*
 * XREFs of PmUpdateOffline @ 0x1C000449C
 * Callers:
 *     PmIoCompletion @ 0x1C0001220 (PmIoCompletion.c)
 *     PmSetDiskAttributes @ 0x1C0004280 (PmSetDiskAttributes.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PmUpdateOffline(__int64 a1, char a2)
{
  _QWORD **v2; // rcx
  _QWORD *result; // rax

  v2 = (_QWORD **)(a1 + 584);
  for ( result = *v2; result != v2; result = (_QWORD *)*result )
  {
    if ( a2 )
      *((_DWORD *)result - 10) |= 0x40u;
    else
      *((_DWORD *)result - 10) &= ~0x40u;
  }
  return result;
}

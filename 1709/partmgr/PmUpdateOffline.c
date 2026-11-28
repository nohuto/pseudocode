/*
 * XREFs of PmUpdateOffline @ 0x1C000695C
 * Callers:
 *     PmIoCompletion @ 0x1C0001010 (PmIoCompletion.c)
 *     PmSetDiskAttributes @ 0x1C00058F0 (PmSetDiskAttributes.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PmUpdateOffline(__int64 a1, char a2)
{
  _QWORD **v2; // rcx
  _QWORD *result; // rax

  v2 = (_QWORD **)(a1 + 896);
  for ( result = *v2; result != v2; result = (_QWORD *)*result )
  {
    if ( a2 )
      *((_DWORD *)result - 10) |= 0x40u;
    else
      *((_DWORD *)result - 10) &= ~0x40u;
  }
  return result;
}

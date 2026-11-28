/*
 * XREFs of IppProtocolMarkScheduledTimersSpurious @ 0x1C00240F0
 * Callers:
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall IppProtocolMarkScheduledTimersSpurious(__int64 a1)
{
  int v1; // r8d
  _DWORD *v2; // rdx
  __int64 v3; // r9

  v1 = 1;
  v2 = (_DWORD *)(a1 + 20944);
  v3 = 18LL;
  do
  {
    if ( (v1 & *(_DWORD *)(a1 + 21016)) != 0 )
      ++*v2;
    v1 *= 2;
    ++v2;
    --v3;
  }
  while ( v3 );
  *(_DWORD *)(a1 + 21016) = 0;
}

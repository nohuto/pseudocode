/*
 * XREFs of InetGetAllPortPoolParameters @ 0x1C0186D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetAllPortPoolParameters(__int64 a1)
{
  _DWORD *v2; // r8

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225474LL;
  v2 = *(_DWORD **)(a1 + 40);
  if ( v2 )
  {
    *v2 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 152LL);
    *(_DWORD *)(a1 + 48) = 4;
  }
  return 0LL;
}

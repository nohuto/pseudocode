/*
 * XREFs of InetGetAllPortPoolExParameters @ 0x1C0186D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetAllPortPoolExParameters(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225474LL;
  v2 = *(_QWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    *(_OWORD *)v2 = *(_OWORD *)(v3 + 156);
    *(_OWORD *)(v2 + 16) = *(_OWORD *)(v3 + 172);
    *(_QWORD *)(v2 + 32) = *(_QWORD *)(v3 + 188);
    *(_DWORD *)(v2 + 40) = *(_DWORD *)(v3 + 196);
    *(_DWORD *)(a1 + 48) = 44;
  }
  return 0LL;
}

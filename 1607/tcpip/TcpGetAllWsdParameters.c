/*
 * XREFs of TcpGetAllWsdParameters @ 0x1C0119A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllWsdParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // edx
  unsigned int v3; // ecx
  _OWORD *v4; // rax

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    v3 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v3;
  }
  else if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) > 0xE )
  {
    v4 = *(_OWORD **)(a1 + 40);
    *(_DWORD *)(a1 + 48) = 16;
    if ( v4 )
      *v4 = *(_OWORD *)TcpWsdCache;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}

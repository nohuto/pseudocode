/*
 * XREFs of TcpGetDefaultTemplate @ 0x1C011EA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetDefaultTemplate(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int *v3; // rax
  _DWORD *v4; // rdx
  int v5; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
  }
  else if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 2 || *(_DWORD *)(a1 + 24) < 4u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v3 = *(int **)(a1 + 16);
    *(_DWORD *)(a1 + 48) = 4;
    if ( v3 && (v4 = *(_DWORD **)(a1 + 40)) != 0LL )
    {
      v5 = *v3;
      if ( *v3 == 6 )
        *v4 = TcpGlobalDefaultTemplate;
      return v5 != 6 ? 0xC000000D : 0;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v2;
}

/*
 * XREFs of TcpSetAllPortPropertyParameters @ 0x1C011F710
 * Callers:
 *     <none>
 * Callees:
 *     TcpPortPropertyDeleteAllParameters @ 0x1C011EFAC (TcpPortPropertyDeleteAllParameters.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C011F1F0 (TcpPortPropertyResetAllObjects.c)
 *     TcpPortPropertySetAllParameters @ 0x1C011F2E4 (TcpPortPropertySetAllParameters.c)
 */

__int64 __fastcall TcpSetAllPortPropertyParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // edx
  __int64 v5; // rcx
  _DWORD *v7; // rdx

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( !v1 || (v3 = v1 - 2) == 0 )
  {
    if ( *(_DWORD *)(a1 + 24) >= 4u )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        if ( *(_DWORD *)(a1 + 40) >= 4u )
        {
          v7 = *(_DWORD **)(a1 + 32);
          if ( v7 )
            return (unsigned int)TcpPortPropertySetAllParameters(*(_WORD **)(a1 + 16), v7, 0);
        }
      }
    }
    return (unsigned int)-1073741789;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    if ( *(_DWORD *)(a1 + 24) >= 4u )
    {
      v5 = *(_QWORD *)(a1 + 16);
      if ( v5 )
        return (unsigned int)TcpPortPropertyDeleteAllParameters(v5);
    }
    return (unsigned int)-1073741789;
  }
  if ( v4 == 1 )
    TcpPortPropertyResetAllObjects();
  else
    return (unsigned int)-1073741811;
  return v2;
}

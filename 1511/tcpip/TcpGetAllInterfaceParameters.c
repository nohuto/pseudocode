/*
 * XREFs of TcpGetAllInterfaceParameters @ 0x1C0114D70
 * Callers:
 *     <none>
 * Callees:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C0120370 (OlmQueryTcpInterfaceParametersByLuid.c)
 */

__int64 __fastcall TcpGetAllInterfaceParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned int v3; // ecx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // cf

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( v1 )
  {
    v3 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v3;
  }
  else if ( *(_DWORD *)(a1 + 24) < 8u || *(_DWORD *)(a1 + 48) < 6u )
  {
    return 3221225507LL;
  }
  else
  {
    v5 = *(_QWORD **)(a1 + 16);
    v6 = *(_QWORD *)(a1 + 40);
    v7 = *(_QWORD *)(a1 + 72);
    if ( v5 && v6 )
    {
      v8 = *(_DWORD *)(a1 + 80) < 0x10u;
      *(_DWORD *)(a1 + 48) = 6;
      if ( !v8 )
        *(_DWORD *)(a1 + 80) = 16;
      if ( (int)OlmQueryTcpInterfaceParametersByLuid(*v5, v6, v7) < 0 )
        return (unsigned int)-2147483622;
      return v2;
    }
    else
    {
      return 3221225485LL;
    }
  }
}

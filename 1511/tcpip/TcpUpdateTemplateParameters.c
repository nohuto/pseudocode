/*
 * XREFs of TcpUpdateTemplateParameters @ 0x1C0115EB8
 * Callers:
 *     TcpInitializeReadWriteTemplate @ 0x1C00A630C (TcpInitializeReadWriteTemplate.c)
 *     TcpSetAllTemplateParameters @ 0x1C0115B40 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTemplateParameters(int a1, __int64 a2)
{
  __int64 v2; // rdi
  __int32 v5; // edx
  __int128 *v6; // r8
  unsigned int v7; // ecx
  __int64 v8; // r9
  BOOLEAN v9; // dl
  ULONG v10; // ecx
  __int32 v11; // edx
  __int32 v12; // edx

  v2 = a1;
  if ( (unsigned int)(a1 - 3) > 1 )
    return 3221225659LL;
  v5 = *(_DWORD *)a2;
  if ( v5 != -1 )
  {
    v6 = &TcpTemplates;
    _InterlockedExchange((volatile __int32 *)&TcpTemplates + 5 * a1, v5);
    v7 = -1;
    v8 = 5LL;
    do
    {
      if ( *(_DWORD *)v6 < v7 )
        v7 = *(_DWORD *)v6;
      v6 = (__int128 *)((char *)v6 + 20);
      --v8;
    }
    while ( v8 );
    if ( v7 >= 0x10 )
    {
      v10 = 0;
      if ( _InterlockedCompareExchange(&dword_1C01C21C0, 0, 1) == 1 )
      {
        v9 = 0;
        goto LABEL_13;
      }
    }
    else if ( !_InterlockedCompareExchange(&dword_1C01C21C0, 1, 0) )
    {
      v9 = 1;
      v10 = 10000;
LABEL_13:
      ExSetTimerResolution(v10, v9);
    }
  }
  v11 = *(_DWORD *)(a2 + 4);
  if ( v11 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates + 5 * v2 + 1, v11);
  if ( *(_BYTE *)(a2 + 16) != 0xFF )
    *((_BYTE *)&TcpTemplates + 20 * v2 + 16) = *(_BYTE *)(a2 + 16);
  if ( *(_BYTE *)(a2 + 12) != 0xFF )
    *((_BYTE *)&TcpTemplates + 20 * v2 + 12) = *(_BYTE *)(a2 + 12);
  if ( *(_BYTE *)(a2 + 13) != 0xFF )
    *((_BYTE *)&TcpTemplates + 20 * v2 + 13) = *(_BYTE *)(a2 + 13);
  v12 = *(_DWORD *)(a2 + 8);
  if ( v12 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates + 5 * v2 + 2, v12);
  return 0LL;
}

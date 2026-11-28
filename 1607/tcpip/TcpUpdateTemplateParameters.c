/*
 * XREFs of TcpUpdateTemplateParameters @ 0x1C011A9A8
 * Callers:
 *     TcpInitializeTemplates @ 0x1C001DE34 (TcpInitializeTemplates.c)
 *     TcpSetAllTemplateParameters @ 0x1C011A670 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTemplateParameters(int a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int16 *v6; // r8
  unsigned int v7; // ecx
  BOOLEAN v8; // dl
  ULONG v9; // ecx
  __int32 v10; // edx
  char v11; // dl
  __int32 v12; // edx

  v3 = a1;
  v4 = 5LL;
  if ( a1 >= 5 )
    return 3221225485LL;
  if ( *(_DWORD *)a2 != -1 )
  {
    _InterlockedExchange((volatile __int32 *)&TcpTemplates[10 * a1], *(_DWORD *)a2);
    v6 = TcpTemplates;
    v7 = -1;
    do
    {
      if ( *(_DWORD *)v6 < v7 )
        v7 = *(_DWORD *)v6;
      v6 += 10;
      --v4;
    }
    while ( v4 );
    if ( v7 >= 0x10 )
    {
      if ( _InterlockedCompareExchange(&dword_1C01D0808, 0, 1) == 1 )
      {
        v8 = 0;
        v9 = 0;
        goto LABEL_13;
      }
    }
    else if ( !_InterlockedCompareExchange(&dword_1C01D0808, 1, 0) )
    {
      v8 = 1;
      v9 = 10000;
LABEL_13:
      ExSetTimerResolution(v9, v8);
    }
  }
  v10 = *(_DWORD *)(a2 + 4);
  if ( v10 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates[10 * v3 + 2], v10);
  if ( *(_BYTE *)(a2 + 16) != 0xFF )
    LOBYTE(TcpTemplates[10 * v3 + 8]) = *(_BYTE *)(a2 + 16);
  v11 = *(_BYTE *)(a2 + 12);
  if ( v11 != -1 )
  {
    if ( v11 )
      LOBYTE(TcpTemplates[10 * v3 + 6]) = *(_BYTE *)(a2 + 12);
    else
      LOBYTE(TcpTemplates[10 * v3 + 6]) = *((_BYTE *)&unk_1C01CAA0C + 20 * v3);
  }
  if ( *(_BYTE *)(a2 + 13) != 0xFF )
    HIBYTE(TcpTemplates[10 * v3 + 6]) = *(_BYTE *)(a2 + 13);
  v12 = *(_DWORD *)(a2 + 8);
  if ( v12 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates[10 * v3 + 4], v12);
  if ( *(_BYTE *)(a2 + 17) != 0xFF )
    HIBYTE(TcpTemplates[10 * v3 + 8]) = *(_BYTE *)(a2 + 17);
  if ( *(_BYTE *)(a2 + 18) != 0xFF )
    LOBYTE(TcpTemplates[10 * v3 + 9]) = *(_BYTE *)(a2 + 18);
  return 0LL;
}

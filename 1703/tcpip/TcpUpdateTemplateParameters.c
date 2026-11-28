/*
 * XREFs of TcpUpdateTemplateParameters @ 0x1C0118F8C
 * Callers:
 *     TcpInitializeTemplates @ 0x1C00A65C4 (TcpInitializeTemplates.c)
 *     TcpSetAllTemplateParameters @ 0x1C0118CF0 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTemplateParameters(int a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ecx
  BOOLEAN v5; // dl
  __int16 *v6; // r8
  __int64 v7; // r9
  ULONG v8; // ecx
  __int32 v9; // edx
  char v10; // dl
  __int32 v11; // edx

  v2 = a1;
  if ( *(_DWORD *)a2 != -1 )
  {
    _InterlockedExchange((volatile __int32 *)&TcpTemplates[10 * a1], *(_DWORD *)a2);
    v4 = -1;
    v5 = 1;
    v6 = TcpTemplates;
    v7 = 5LL;
    do
    {
      if ( *(_DWORD *)v6 < v4 )
        v4 = *(_DWORD *)v6;
      v6 += 10;
      --v7;
    }
    while ( v7 );
    if ( v4 >= 0x10 )
    {
      if ( _InterlockedCompareExchange(&dword_1C01E87F0, 0, 1) != 1 )
        goto LABEL_12;
      v5 = 0;
      v8 = 0;
    }
    else
    {
      if ( _InterlockedCompareExchange(&dword_1C01E87F0, 1, 0) )
        goto LABEL_12;
      v8 = 10000;
    }
    ExSetTimerResolution(v8, v5);
  }
LABEL_12:
  v9 = *(_DWORD *)(a2 + 4);
  if ( v9 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates[10 * v2 + 2], v9);
  if ( *(_BYTE *)(a2 + 16) != 0xFF )
    LOBYTE(TcpTemplates[10 * v2 + 8]) = *(_BYTE *)(a2 + 16);
  v10 = *(_BYTE *)(a2 + 12);
  if ( v10 != -1 )
  {
    if ( v10 )
      LOBYTE(TcpTemplates[10 * v2 + 6]) = *(_BYTE *)(a2 + 12);
    else
      LOBYTE(TcpTemplates[10 * v2 + 6]) = *((_BYTE *)&unk_1C01DFB3C + 20 * v2);
  }
  if ( *(_BYTE *)(a2 + 13) != 0xFF )
    HIBYTE(TcpTemplates[10 * v2 + 6]) = *(_BYTE *)(a2 + 13);
  v11 = *(_DWORD *)(a2 + 8);
  if ( v11 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates[10 * v2 + 4], v11);
  if ( *(_BYTE *)(a2 + 17) != 0xFF )
    HIBYTE(TcpTemplates[10 * v2 + 8]) = *(_BYTE *)(a2 + 17);
  if ( *(_BYTE *)(a2 + 18) != 0xFF )
    LOBYTE(TcpTemplates[10 * v2 + 9]) = *(_BYTE *)(a2 + 18);
  return 0LL;
}

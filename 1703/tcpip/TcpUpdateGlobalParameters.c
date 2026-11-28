/*
 * XREFs of TcpUpdateGlobalParameters @ 0x1C00BB87C
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00A60E0 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalParameters @ 0x1C0118A90 (TcpSetAllGlobalParameters.c)
 * Callees:
 *     OlmUpdateTcpGlobalParameters @ 0x1C00BBA10 (OlmUpdateTcpGlobalParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qccccccccqqqqqccqq @ 0x1C01192F4 (Template_qccccccccqqqqqccqq.c)
 */

__int64 __fastcall TcpUpdateGlobalParameters(_BYTE *a1, __int64 a2)
{
  unsigned __int8 v2; // bp
  _BYTE *v3; // rbx
  char v4; // si
  int v5; // edi
  char v6; // r8
  char v7; // r9
  char v8; // cl
  char v9; // cl
  char v10; // cl
  char v11; // al
  char v12; // al
  char v13; // cl
  char v14; // al
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  char v20; // al
  char v21; // cl
  char v22; // cl
  char v23; // cl
  int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 result; // rax
  int v28; // edx
  int v29; // ecx
  int v30; // r8d

  v2 = a1[160];
  v3 = a1;
  v4 = a1[196];
  v5 = 0;
  v6 = byte_1C01DFB94;
  v7 = byte_1C01DFB94;
  if ( *(_BYTE *)a2 != 0xFF )
    a1[156] = *(_BYTE *)a2 != 0;
  v8 = *(_BYTE *)(a2 + 1);
  if ( v8 != -1 )
    v3[157] = v8 != 0;
  v9 = *(_BYTE *)(a2 + 2);
  if ( v9 != -1 )
    v3[158] = v9 != 0;
  v10 = *(_BYTE *)(a2 + 3);
  if ( v10 != -1 )
    v3[159] = v10 != 0;
  v11 = *(_BYTE *)(a2 + 4);
  if ( v11 != -1 )
    v3[160] = v11;
  v12 = *(_BYTE *)(a2 + 5);
  if ( v12 != -1 )
  {
    v6 = v12 == 0;
    byte_1C01DFB94 = v12 == 0;
  }
  v13 = *(_BYTE *)(a2 + 6);
  if ( v13 != -1 )
    v3[162] = v13 != 0;
  v14 = *(_BYTE *)(a2 + 7);
  if ( v14 != -1 )
    v3[163] = v14;
  v15 = *(_DWORD *)(a2 + 8);
  if ( v15 != -1 )
    *((_DWORD *)v3 + 41) = v15;
  v16 = *(_DWORD *)(a2 + 12);
  if ( v16 != -1 )
    *((_DWORD *)v3 + 42) = v16;
  v17 = *(_DWORD *)(a2 + 16);
  if ( v17 != -1 )
    *((_DWORD *)v3 + 43) = v17;
  v18 = *(_DWORD *)(a2 + 20);
  if ( v18 != -1 )
    *((_DWORD *)v3 + 44) = v18;
  v19 = *(_DWORD *)(a2 + 24);
  if ( v19 != -1 )
    *((_DWORD *)v3 + 45) = v19;
  v20 = *(_BYTE *)(a2 + 28);
  if ( v20 != -1 )
    v3[184] = v20;
  v21 = *(_BYTE *)(a2 + 29);
  if ( v21 != -1 )
    v3[185] = v21 != 0;
  v22 = *(_BYTE *)(a2 + 40);
  if ( v22 != -1 )
    v3[196] = v22 != 0;
  v23 = *(_BYTE *)(a2 + 41);
  if ( v23 != -1 )
    v3[197] = v23 != 0;
  v24 = *(_DWORD *)(a2 + 44);
  if ( v24 != -1 )
    *((_DWORD *)v3 + 50) = v24;
  v25 = *(_DWORD *)(a2 + 32);
  if ( v25 != -1 )
  {
    if ( v25 == -2 )
    {
      *((_DWORD *)v3 + 47) = 3;
      v3[152] = 0;
    }
    else
    {
      *((_DWORD *)v3 + 47) = v25;
      v3[152] = 1;
    }
  }
  v26 = *(_DWORD *)(a2 + 36);
  if ( v26 != -1 )
    *((_DWORD *)v3 + 48) = v26;
  if ( v6 != v7 )
  {
    LOBYTE(a1) = v6;
    (*((void (__fastcall **)(_BYTE *))TcpRssControl + 7))(a1);
  }
  if ( v3[196] != v4 )
    OlmUpdateTcpGlobalParameters(v3, 4LL);
  LOBYTE(v5) = v3[160] != v2;
  result = OlmUpdateTcpGlobalParameters(v3, (unsigned int)(v5 + 1));
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10000000) != 0 )
    return Template_qccccccccqqqqqccqq(
             v29,
             v28,
             v30,
             *((unsigned __int16 *)v3 + 12),
             v3[156],
             v3[157],
             v3[158],
             v3[160],
             v3[161],
             v3[159],
             v3[162],
             v3[163],
             *((_DWORD *)v3 + 41),
             *((_DWORD *)v3 + 42),
             *((_DWORD *)v3 + 43),
             *((_DWORD *)v3 + 44),
             *((_DWORD *)v3 + 45),
             v3[184],
             v3[185],
             *((_DWORD *)v3 + 47),
             *((_DWORD *)v3 + 48));
  return result;
}

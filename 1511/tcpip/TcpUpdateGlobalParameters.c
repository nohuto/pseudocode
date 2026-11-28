/*
 * XREFs of TcpUpdateGlobalParameters @ 0x1C00B995C
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00A5DB0 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalParameters @ 0x1C0115910 (TcpSetAllGlobalParameters.c)
 * Callees:
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B9AD4 (OlmUpdateTcpGlobalParameters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qccccccccqqqqqccqq @ 0x1C0116110 (Template_qccccccccqqqqqccqq.c)
 */

__int64 __fastcall TcpUpdateGlobalParameters(__int64 a1, __int64 a2)
{
  char v2; // si
  char v4; // di
  char v5; // r8
  char v6; // r9
  char v7; // cl
  char v8; // cl
  char v9; // cl
  char v10; // al
  char v11; // al
  char v12; // cl
  char v13; // al
  int v14; // eax
  __int64 v15; // rcx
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
  __int64 v26; // rdx
  __int64 result; // rax
  int v28; // edx
  int v29; // ecx
  int v30; // r8d

  v2 = *(_BYTE *)(a1 + 160);
  v4 = *(_BYTE *)(a1 + 196);
  v5 = byte_1C01B98D0;
  v6 = byte_1C01B98D0;
  if ( *(_BYTE *)a2 != 0xFF )
    *(_BYTE *)(a1 + 156) = *(_BYTE *)a2 != 0;
  v7 = *(_BYTE *)(a2 + 1);
  if ( v7 != -1 )
    *(_BYTE *)(a1 + 157) = v7 != 0;
  v8 = *(_BYTE *)(a2 + 2);
  if ( v8 != -1 )
    *(_BYTE *)(a1 + 158) = v8 != 0;
  v9 = *(_BYTE *)(a2 + 3);
  if ( v9 != -1 )
    *(_BYTE *)(a1 + 159) = v9 != 0;
  v10 = *(_BYTE *)(a2 + 4);
  if ( v10 != -1 )
    *(_BYTE *)(a1 + 160) = v10;
  v11 = *(_BYTE *)(a2 + 5);
  if ( v11 != -1 )
  {
    v5 = v11 == 0;
    byte_1C01B98D0 = v11 == 0;
  }
  v12 = *(_BYTE *)(a2 + 6);
  if ( v12 != -1 )
    *(_BYTE *)(a1 + 162) = v12 != 0;
  v13 = *(_BYTE *)(a2 + 7);
  if ( v13 != -1 )
    *(_BYTE *)(a1 + 163) = v13;
  v14 = *(_DWORD *)(a2 + 8);
  v15 = 0xFFFFFFFFLL;
  if ( v14 != -1 )
    *(_DWORD *)(a1 + 164) = v14;
  v16 = *(_DWORD *)(a2 + 12);
  if ( v16 != -1 )
    *(_DWORD *)(a1 + 168) = v16;
  v17 = *(_DWORD *)(a2 + 16);
  if ( v17 != -1 )
    *(_DWORD *)(a1 + 172) = v17;
  v18 = *(_DWORD *)(a2 + 20);
  if ( v18 != -1 )
    *(_DWORD *)(a1 + 176) = v18;
  v19 = *(_DWORD *)(a2 + 24);
  if ( v19 != -1 )
    *(_DWORD *)(a1 + 180) = v19;
  v20 = *(_BYTE *)(a2 + 28);
  if ( v20 != -1 )
    *(_BYTE *)(a1 + 184) = v20;
  v21 = *(_BYTE *)(a2 + 29);
  if ( v21 != -1 )
    *(_BYTE *)(a1 + 185) = v21 != 0;
  v22 = *(_BYTE *)(a2 + 40);
  if ( v22 != -1 )
    *(_BYTE *)(a1 + 196) = v22 != 0;
  v23 = *(_BYTE *)(a2 + 41);
  if ( v23 != -1 )
    *(_BYTE *)(a1 + 197) = v23 != 0;
  v24 = *(_DWORD *)(a2 + 32);
  if ( v24 != -1 )
  {
    if ( v24 == -2 )
    {
      *(_DWORD *)(a1 + 188) = 3;
      *(_BYTE *)(a1 + 152) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 188) = v24;
      *(_BYTE *)(a1 + 152) = 1;
    }
  }
  v25 = *(_DWORD *)(a2 + 36);
  if ( v25 != -1 )
    *(_DWORD *)(a1 + 192) = v25;
  if ( v5 != v6 )
  {
    LOBYTE(v15) = v5;
    (*((void (__fastcall **)(__int64))TcpRssControl + 7))(v15);
  }
  if ( *(_BYTE *)(a1 + 196) != v4 )
    OlmUpdateTcpGlobalParameters(a1, 4LL);
  v26 = 1LL;
  if ( *(_BYTE *)(a1 + 160) != v2 )
    v26 = 2LL;
  result = OlmUpdateTcpGlobalParameters(a1, v26);
  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10000000) != 0 )
    return Template_qccccccccqqqqqccqq(
             v29,
             v28,
             v30,
             *(unsigned __int16 *)(a1 + 24),
             *(_BYTE *)(a1 + 156),
             *(_BYTE *)(a1 + 157),
             *(_BYTE *)(a1 + 158),
             *(_BYTE *)(a1 + 160),
             *(_BYTE *)(a1 + 161),
             *(_BYTE *)(a1 + 159),
             *(_BYTE *)(a1 + 162),
             *(_BYTE *)(a1 + 163),
             *(_DWORD *)(a1 + 164),
             *(_DWORD *)(a1 + 168),
             *(_DWORD *)(a1 + 172),
             *(_DWORD *)(a1 + 176),
             *(_DWORD *)(a1 + 180),
             *(_BYTE *)(a1 + 184),
             *(_BYTE *)(a1 + 185),
             *(_DWORD *)(a1 + 188),
             *(_DWORD *)(a1 + 192));
  return result;
}

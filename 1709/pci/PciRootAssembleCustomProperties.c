/*
 * XREFs of PciRootAssembleCustomProperties @ 0x1C0031E2C
 * Callers:
 *     PciRootSetCustomProperties @ 0x1C0031D04 (PciRootSetCustomProperties.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRootAssembleCustomProperties(__int64 a1, __int64 a2)
{
  int v2; // r8d
  _DWORD *v3; // r9
  int v4; // eax
  unsigned int i; // r11d
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  char v16; // cl
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  char v24; // cl
  char v25; // cl
  bool v26; // cf
  int v27; // ecx
  char v29; // cl
  char v30; // cl
  char v31; // cl

  v2 = *(_DWORD *)(a1 + 64);
  v3 = (_DWORD *)(a2 + 24);
  v4 = *(_DWORD *)(a1 + 72);
  for ( i = 0; i < 0x12; ++i )
  {
    v7 = *(_DWORD *)(*((_QWORD *)v3 - 3) + 16LL);
    if ( v7 <= 0xA )
    {
      if ( v7 == 10 )
      {
        v30 = v2;
        goto LABEL_35;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        v27 = *(_DWORD *)(a1 + 40);
        goto LABEL_26;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
          goto LABEL_28;
        v27 = *(_DWORD *)(a1 + 48);
        goto LABEL_26;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
          goto LABEL_28;
        v27 = *(_DWORD *)(a1 + 52);
        goto LABEL_26;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
          goto LABEL_28;
        *(v3 - 1) = -(*(_BYTE *)(a1 + 56) != 0);
        goto LABEL_27;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
          goto LABEL_28;
        v27 = *(_DWORD *)(a1 + 60);
        goto LABEL_26;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v26 = (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 648LL) & 0x10) != 0;
        goto LABEL_25;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( !v15 )
        {
          v16 = v2;
LABEL_31:
          v25 = v16 & 2;
          goto LABEL_24;
        }
        if ( v15 != 1 )
          return 0LL;
        v24 = v2;
LABEL_23:
        v25 = v24 & 4;
LABEL_24:
        v26 = v25 != 0;
LABEL_25:
        v27 = -v26;
LABEL_26:
        *(v3 - 1) = v27;
        goto LABEL_27;
      }
      v29 = v2;
LABEL_33:
      v27 = ((v29 & 1) == 0) - 1;
      goto LABEL_26;
    }
    v17 = v7 - 11;
    if ( !v17 )
    {
      v31 = v2;
      goto LABEL_37;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v29 = v4;
      goto LABEL_33;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v16 = v4;
      goto LABEL_31;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      v24 = v4;
      goto LABEL_23;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v30 = v4;
LABEL_35:
      v25 = v30 & 8;
      goto LABEL_24;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v31 = v4;
LABEL_37:
      v25 = v31 & 0x10;
      goto LABEL_24;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      if ( !v4 && (PciSystemWideHackFlags & 0x80u) == 0 )
      {
LABEL_54:
        *(_QWORD *)(v3 - 1) = 0LL;
        goto LABEL_28;
      }
      goto LABEL_21;
    }
    if ( v23 != 1 )
      break;
    if ( !BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) )
      goto LABEL_54;
LABEL_21:
    *(v3 - 1) = -1;
LABEL_27:
    *v3 = 0;
LABEL_28:
    v3 += 8;
  }
  return 0LL;
}

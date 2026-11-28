/*
 * XREFs of PciRootAssembleCustomProperties @ 0x1C00417BC
 * Callers:
 *     PciRootSetCustomProperties @ 0x1C0041694 (PciRootSetCustomProperties.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRootAssembleCustomProperties(__int64 a1, __int64 a2)
{
  int v2; // r8d
  _DWORD *v3; // r9
  int v4; // eax
  char v5; // di
  unsigned int v6; // r11d
  char v7; // bl
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  char v18; // cl
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  char v26; // cl
  char v27; // cl
  bool v28; // cf
  int v29; // ecx
  char v31; // cl
  char v32; // cl
  char v33; // cl

  v2 = *(_DWORD *)(a1 + 64);
  v3 = (_DWORD *)(a2 + 24);
  v4 = *(_DWORD *)(a1 + 72);
  v5 = PciSystemWideHackFlags;
  v6 = 0;
  v7 = BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink);
  do
  {
    v9 = *(_DWORD *)(*((_QWORD *)v3 - 3) + 16LL);
    if ( v9 <= 0xA )
    {
      if ( v9 == 10 )
      {
        v32 = v2;
        goto LABEL_35;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v29 = *(_DWORD *)(a1 + 40);
        goto LABEL_26;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
          goto LABEL_28;
        v29 = *(_DWORD *)(a1 + 48);
        goto LABEL_26;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
          goto LABEL_28;
        v29 = *(_DWORD *)(a1 + 52);
        goto LABEL_26;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
          goto LABEL_28;
        *(v3 - 1) = -(*(_BYTE *)(a1 + 56) != 0);
        goto LABEL_27;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
          goto LABEL_28;
        v29 = *(_DWORD *)(a1 + 60);
        goto LABEL_26;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        v28 = (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 616LL) & 0x10) != 0;
        goto LABEL_25;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          v18 = v2;
LABEL_31:
          v27 = v18 & 2;
          goto LABEL_24;
        }
        if ( v17 != 1 )
          return 0LL;
        v26 = v2;
LABEL_23:
        v27 = v26 & 4;
LABEL_24:
        v28 = v27 != 0;
LABEL_25:
        v29 = -v28;
LABEL_26:
        *(v3 - 1) = v29;
        goto LABEL_27;
      }
      v31 = v2;
LABEL_33:
      v27 = v31 & 1;
      goto LABEL_24;
    }
    v19 = v9 - 11;
    if ( !v19 )
    {
      v33 = v2;
      goto LABEL_37;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      v31 = v4;
      goto LABEL_33;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v18 = v4;
      goto LABEL_31;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v26 = v4;
      goto LABEL_23;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      v32 = v4;
LABEL_35:
      v27 = v32 & 8;
      goto LABEL_24;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      v33 = v4;
LABEL_37:
      v27 = v33 & 0x10;
      goto LABEL_24;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      if ( !v4 && v5 >= 0 )
      {
LABEL_54:
        *(_QWORD *)(v3 - 1) = 0LL;
        goto LABEL_28;
      }
      goto LABEL_21;
    }
    if ( v25 != 1 )
      break;
    if ( !v7 )
      goto LABEL_54;
LABEL_21:
    *(v3 - 1) = -1;
LABEL_27:
    *v3 = 0;
LABEL_28:
    ++v6;
    v3 += 8;
  }
  while ( v6 < 0x12 );
  return 0LL;
}

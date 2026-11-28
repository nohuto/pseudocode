/*
 * XREFs of PciType0_SetResources @ 0x1C0003C30
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int16 v5; // r8
  char v6; // cl
  __int64 v7; // rsi
  __int64 v8; // rbp
  char v9; // dl
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // r12
  unsigned __int16 *v14; // r12
  __int64 v15; // r13
  char v16; // al
  ULONGLONG v17; // rax
  ULONGLONG v18; // rax
  int v19; // ecx
  int v20; // r13d
  int v21; // eax
  int v22; // r12d
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  char v26; // al
  unsigned int v27; // [rsp+20h] [rbp-E8h] BYREF
  _DWORD v28[7]; // [rsp+24h] [rbp-E4h] BYREF
  _DWORD v29[25]; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v30[7]; // [rsp+A4h] [rbp-64h] BYREF

  LODWORD(v4) = 0;
  v5 = 1;
  do
  {
    v6 = *(_BYTE *)(a2 + 20LL * (unsigned int)v4);
    v7 = a2 + 20LL * (unsigned int)v4;
    v8 = 32LL * (unsigned int)v4 + a1;
    v9 = *(_BYTE *)(v8 + 425);
    if ( v6 != v9 && (v6 != 7 || v9 != 3) && (v6 != 3 || v9 != 7) )
    {
      if ( v9 != 1 )
      {
        v5 = 2;
        if ( ((v9 - 3) & 0xFB) != 0 )
          v5 = 0;
      }
      if ( v6 )
        return 3221225485LL;
      if ( (*(_WORD *)(a1 + 60) & (unsigned __int16)v5) != 0 )
      {
        v16 = *(_BYTE *)(a1 + 37);
        if ( (v16 || *(_BYTE *)(a1 + 38) != 1) && (v16 != 3 || *(_BYTE *)(a1 + 38)) )
          return 3221225485LL;
      }
      v5 = 1;
    }
    if ( !v6 )
    {
      v29[(unsigned int)v4] = 0;
      goto LABEL_5;
    }
    if ( ((v6 - 3) & 0xFB) == 0 && v9 == 3 )
    {
      v12 = *(_QWORD *)(a1 + 136);
      if ( v12 )
      {
        v14 = (unsigned __int16 *)(v12 + 1592);
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 128);
        if ( !v13 )
          goto LABEL_15;
        v14 = (unsigned __int16 *)(v13 + 44);
      }
      if ( v14 )
      {
        v15 = *(unsigned int *)&v14[2 * (unsigned int)v4 + 2];
        if ( (_DWORD)v15 )
        {
          v17 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(v8 + 424), 0LL, 0LL, 0LL);
          if ( ((v17 - 1) & v17) == 0 )
          {
            v18 = v17 >> 20;
            if ( (v15 & v18) != 0 )
            {
              v19 = *((unsigned __int8 *)v14 + (unsigned int)v4 + 28);
              _BitScanReverse((unsigned int *)&v20, v18);
              v21 = *v14;
              v28[1] = v20;
              v22 = v21 + 8 * v19;
              PciReadDeviceConfig(a1, &v27, (unsigned int)(v22 + 8), 4LL);
              if ( ((v27 >> 8) & 0x1F) != v20 )
              {
                v27 ^= ((unsigned __int16)v27 ^ (unsigned __int16)((_WORD)v20 << 8)) & 0x1F00;
                PciWriteDeviceConfig(a1, &v27, (unsigned int)(v22 + 8), 4LL);
              }
            }
          }
          v5 = 1;
        }
      }
    }
LABEL_15:
    v29[(unsigned int)v4] = *(_DWORD *)(v7 + 4);
    if ( *(_QWORD *)(v8 + 448) > 0xFFFFFFFFuLL )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (_DWORD)v4 == 6 )
        return 3221225485LL;
      v29[v4] = *(_DWORD *)(v7 + 8);
    }
    else if ( *(_DWORD *)(v7 + 8) )
    {
      return 3221225485LL;
    }
LABEL_5:
    LODWORD(v4) = v4 + 1;
  }
  while ( (unsigned int)v4 < 6 );
  PciWriteDeviceConfig(a1, v29, 16LL, 24LL);
  if ( *(_BYTE *)(a2 + 120) )
    v28[0] = *(_DWORD *)(a2 + 124);
  else
    v28[0] = 0;
  PciWriteDeviceConfig(a1, v28, 48LL, 4LL);
  v10 = *(_QWORD *)(a1 + 136);
  if ( !v10 || !*(_WORD *)(v10 + 226) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x8000000uLL);
  LODWORD(v23) = 0;
  while ( 1 )
  {
    v24 = a2 + 20 * ((unsigned int)v23 + 7LL);
    v25 = 32LL * (unsigned int)v23 + a1;
    if ( *(_BYTE *)v24 != *(_BYTE *)(v25 + 649) )
      break;
    if ( *(_BYTE *)v24 )
    {
      v30[(unsigned int)v23] = *(_DWORD *)(v24 + 4);
      if ( *(_QWORD *)(v25 + 672) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(v24 + 8) )
          return 3221225485LL;
      }
      else
      {
        v23 = (unsigned int)(v23 + 1);
        if ( (_DWORD)v23 == 6 )
          return 3221225485LL;
        v30[v23] = *(_DWORD *)(v24 + 8);
      }
    }
    else
    {
      v30[(unsigned int)v23] = 0;
    }
    LODWORD(v23) = v23 + 1;
    if ( (unsigned int)v23 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1432), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
        v30,
        (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 136) + 226LL) + 36,
        24LL);
      return 0LL;
    }
  }
  v26 = *(_BYTE *)(v25 + 649);
  if ( v26 == 1 )
    return 3221225485LL;
  if ( ((v26 - 3) & 0xFB) == 0 )
    return 0LL;
  return 3221225701LL;
}

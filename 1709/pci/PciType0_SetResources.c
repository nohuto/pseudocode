/*
 * XREFs of PciType0_SetResources @ 0x1C0004B70
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int16 v5; // dx
  char *v6; // rsi
  __int64 v7; // rbp
  char v8; // al
  char v9; // cl
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // r12
  unsigned __int16 *v14; // r12
  __int64 v15; // r13
  char v16; // al
  bool v17; // zf
  ULONGLONG v18; // rax
  ULONGLONG v19; // rax
  int v20; // ecx
  int v21; // r13d
  int v22; // eax
  int v23; // r12d
  __int64 v24; // rdx
  char v25; // r9
  __int64 v26; // r8
  __int64 v27; // r10
  char v28; // al
  unsigned int v29; // [rsp+20h] [rbp-E8h] BYREF
  _DWORD v30[7]; // [rsp+24h] [rbp-E4h] BYREF
  _DWORD v31[25]; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v32[7]; // [rsp+A4h] [rbp-64h] BYREF

  LODWORD(v4) = 0;
  v5 = 1;
  do
  {
    v6 = (char *)(a2 + 20LL * (unsigned int)v4);
    v7 = 32LL * (unsigned int)v4 + a1;
    v8 = *v6;
    v9 = *(_BYTE *)(v7 + 425);
    if ( *v6 == v9 )
    {
      if ( !v8 )
        goto LABEL_4;
      if ( ((v8 - 3) & 0xFB) != 0 )
        goto LABEL_15;
      goto LABEL_12;
    }
    if ( v8 != 7 )
    {
      if ( v8 != 3 || v9 != 7 )
      {
LABEL_26:
        if ( v9 != 1 )
        {
          v5 = 2;
          if ( ((v9 - 3) & 0xFB) != 0 )
            v5 = 0;
        }
        if ( v8 )
          return 3221225485LL;
        if ( (*(_WORD *)(a1 + 60) & (unsigned __int16)v5) != 0 )
        {
          v16 = *(_BYTE *)(a1 + 37);
          if ( v16 )
          {
            if ( v16 != 3 )
              return 3221225485LL;
            v17 = *(_BYTE *)(a1 + 38) == 0;
          }
          else
          {
            v17 = *(_BYTE *)(a1 + 38) == 1;
          }
          if ( !v17 )
            return 3221225485LL;
        }
        v5 = 1;
LABEL_4:
        v31[(unsigned int)v4] = 0;
        goto LABEL_5;
      }
LABEL_12:
      if ( v9 != 3 )
        goto LABEL_15;
      goto LABEL_13;
    }
    if ( v9 != 3 )
      goto LABEL_26;
LABEL_13:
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
        v18 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(v7 + 424), 0LL, 0LL, 0LL);
        if ( ((v18 - 1) & v18) == 0 )
        {
          v19 = v18 >> 20;
          if ( (v15 & v19) != 0 )
          {
            v20 = *((unsigned __int8 *)v14 + (unsigned int)v4 + 28);
            _BitScanReverse((unsigned int *)&v21, v19);
            v22 = *v14;
            v30[1] = v21;
            v23 = v22 + 8 * v20;
            PciReadDeviceConfig(a1, &v29, v23 + 8, 4u);
            if ( ((v29 >> 8) & 0x1F) != v21 )
            {
              v29 ^= ((unsigned __int16)v29 ^ (unsigned __int16)((_WORD)v21 << 8)) & 0x1F00;
              PciWriteDeviceConfig(a1, (__int64)&v29, v23 + 8, 4);
            }
          }
        }
        v5 = 1;
      }
    }
LABEL_15:
    v31[(unsigned int)v4] = *((_DWORD *)v6 + 1);
    if ( *(_QWORD *)(v7 + 448) > 0xFFFFFFFFuLL )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (_DWORD)v4 == 6 )
        return 3221225485LL;
      v31[v4] = *((_DWORD *)v6 + 2);
    }
    else if ( *((_DWORD *)v6 + 2) )
    {
      return 3221225485LL;
    }
LABEL_5:
    LODWORD(v4) = v4 + 1;
  }
  while ( (unsigned int)v4 < 6 );
  PciWriteDeviceConfig(a1, (__int64)v31, 0x10u, 24);
  if ( *(_BYTE *)(a2 + 120) )
    v30[0] = *(_DWORD *)(a2 + 124);
  else
    v30[0] = 0;
  PciWriteDeviceConfig(a1, (__int64)v30, 0x30u, 4);
  v10 = *(_QWORD *)(a1 + 136);
  if ( !v10 || !*(_WORD *)(v10 + 226) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x8000000uLL);
  LODWORD(v24) = 0;
  while ( 1 )
  {
    v25 = *(_BYTE *)(a2 + 20 * ((unsigned int)v24 + 7LL));
    v26 = a2 + 20 * ((unsigned int)v24 + 7LL);
    v27 = 32LL * (unsigned int)v24 + a1;
    v28 = *(_BYTE *)(v27 + 649);
    if ( v25 != v28 )
      break;
    if ( v25 )
    {
      v32[(unsigned int)v24] = *(_DWORD *)(v26 + 4);
      if ( *(_QWORD *)(v27 + 672) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(v26 + 8) )
          return 3221225485LL;
      }
      else
      {
        v24 = (unsigned int)(v24 + 1);
        if ( (_DWORD)v24 == 6 )
          return 3221225485LL;
        v32[v24] = *(_DWORD *)(v26 + 8);
      }
    }
    else
    {
      v32[(unsigned int)v24] = 0;
    }
    LODWORD(v24) = v24 + 1;
    if ( (unsigned int)v24 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1440), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
        (__int64)v32,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 136) + 226LL) + 36,
        24);
      return 0LL;
    }
  }
  if ( v28 == 1 )
    return 3221225485LL;
  if ( ((v28 - 3) & 0xFB) == 0 )
    return 0LL;
  return 3221225701LL;
}

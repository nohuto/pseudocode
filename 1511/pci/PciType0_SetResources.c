/*
 * XREFs of PciType0_SetResources @ 0x1C0003430
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     PciResizableBarSetSize @ 0x1C00094F0 (PciResizableBarSetSize.c)
 */

__int64 __fastcall PciType0_SetResources(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int16 v5; // dx
  char v6; // cl
  __int64 v7; // rsi
  __int64 v8; // rbp
  char v9; // al
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // al
  _DWORD v16[8]; // [rsp+20h] [rbp-E8h] BYREF
  _DWORD v17[25]; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v18[7]; // [rsp+A4h] [rbp-64h] BYREF

  LODWORD(v3) = 0;
  do
  {
    v5 = 1;
    v6 = *(_BYTE *)(a2 + 20LL * (unsigned int)v3);
    v7 = a2 + 20LL * (unsigned int)v3;
    v8 = 32LL * (unsigned int)v3 + a1;
    v9 = *(_BYTE *)(v8 + 425);
    if ( v6 != v9 )
    {
      if ( v9 != 1 )
      {
        v5 = 2;
        if ( ((v9 - 3) & 0xFB) != 0 )
          v5 = 0;
      }
      if ( v6
        || (*(_WORD *)(a1 + 60) & (unsigned __int16)v5) != 0
        && *(_WORD *)(a1 + 37) != 256
        && (*(_BYTE *)(a1 + 37) != 3 || *(_BYTE *)(a1 + 38)) )
      {
        return 3221225485LL;
      }
    }
    if ( v6 )
    {
      if ( v6 == 3 )
      {
        result = PciResizableBarSetSize(a1, (unsigned int)v3, v8 + 424);
        if ( (int)result < 0 )
          return result;
      }
      v17[(unsigned int)v3] = *(_DWORD *)(v7 + 4);
      if ( *(_QWORD *)(v8 + 448) > 0xFFFFFFFFuLL )
      {
        v3 = (unsigned int)(v3 + 1);
        if ( (_DWORD)v3 == 6 )
          return 3221225485LL;
        v17[v3] = *(_DWORD *)(v7 + 8);
      }
      else if ( *(_DWORD *)(v7 + 8) )
      {
        return 3221225485LL;
      }
    }
    else
    {
      v17[(unsigned int)v3] = 0;
    }
    LODWORD(v3) = v3 + 1;
  }
  while ( (unsigned int)v3 < 6 );
  PciWriteDeviceConfig(a1, v17, 16LL, 24LL);
  if ( *(_BYTE *)(a2 + 120) )
    v16[0] = *(_DWORD *)(a2 + 124);
  else
    v16[0] = 0;
  PciWriteDeviceConfig(a1, v16, 48LL, 4LL);
  v10 = *(_QWORD *)(a1 + 136);
  if ( !v10 || !*(_WORD *)(v10 + 226) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0LL;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x8000000uLL);
  LODWORD(v12) = 0;
  while ( 1 )
  {
    v13 = a2 + 20 * ((unsigned int)v12 + 7LL);
    v14 = 32LL * (unsigned int)v12 + a1;
    if ( *(_BYTE *)v13 != *(_BYTE *)(v14 + 649) )
      break;
    if ( *(_BYTE *)v13 )
    {
      v18[(unsigned int)v12] = *(_DWORD *)(v13 + 4);
      if ( *(_QWORD *)(v14 + 672) <= 0xFFFFFFFFuLL )
      {
        if ( *(_DWORD *)(v13 + 8) )
          return 3221225485LL;
      }
      else
      {
        v12 = (unsigned int)(v12 + 1);
        if ( (_DWORD)v12 == 6 )
          return 3221225485LL;
        v18[v12] = *(_DWORD *)(v13 + 8);
      }
    }
    else
    {
      v18[(unsigned int)v12] = 0;
    }
    LODWORD(v12) = v12 + 1;
    if ( (unsigned int)v12 >= 6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 1432), 0xFFFFFFFFF7FFFFFFuLL);
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL),
        v18,
        (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 136) + 226LL) + 36,
        24LL);
      return 0LL;
    }
  }
  v15 = *(_BYTE *)(v14 + 649);
  if ( v15 == 1 )
    return 3221225485LL;
  if ( ((v15 - 3) & 0xFB) == 0 )
    return 0LL;
  return 3221225701LL;
}

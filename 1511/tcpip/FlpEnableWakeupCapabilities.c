/*
 * XREFs of FlpEnableWakeupCapabilities @ 0x1C009BAF0
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C009A43C (FlpOpenAdapterComplete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C017CA30 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C009AD68 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1)
{
  char v1; // r8
  unsigned int v3; // r9d
  unsigned int v4; // eax
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  __int16 v8; // dx
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  bool v13; // zf
  int v14; // ecx
  _BYTE v15[17]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v16; // [rsp+51h] [rbp-Fh]
  char v17; // [rsp+53h] [rbp-Dh]

  memset(v15, 0, sizeof(v15));
  v1 = 0;
  v16 = 0;
  v3 = -1073741637;
  v17 = 0;
  v4 = *(_DWORD *)(a1 + 216);
  if ( v4 > 0x13 )
    return v3;
  v5 = 524801;
  if ( !_bittest(&v5, v4) )
    return v3;
  switch ( *(_DWORD *)(a1 + 1008) )
  {
    case 1:
      goto LABEL_44;
    case 8:
      if ( *(_BYTE *)(a1 + 705) != 2
        || (*(_DWORD *)(a1 + 712) & 1) == 0
        || *(_DWORD *)(a1 + 716) < 0x10u
        || *(_DWORD *)(a1 + 720) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
      {
        goto LABEL_10;
      }
      v13 = (*(_DWORD *)(a1 + 760) & 1) == 0;
      goto LABEL_31;
    case 9:
LABEL_44:
      if ( *(_BYTE *)(a1 + 705) == 2
        && (*(_DWORD *)(a1 + 712) & 1) != 0
        && *(_DWORD *)(a1 + 716) >= 0x10u
        && *(_DWORD *)(a1 + 720) >= 0x4Au
        && (unsigned int)(*(_DWORD *)(a1 + 748) - 3) <= 1
        && (*(_BYTE *)(a1 + 732) & *(_BYTE *)(a1 + 760) & 3) == 3 )
      {
        goto LABEL_45;
      }
      goto LABEL_10;
  }
  if ( *(_DWORD *)(a1 + 1008) != 14 )
    goto LABEL_12;
  if ( *(_BYTE *)(a1 + 705) != 2
    || (*(_DWORD *)(a1 + 712) & 1) == 0
    || *(_DWORD *)(a1 + 716) < 0x10u
    || *(_DWORD *)(a1 + 720) < 0x4Au
    || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
  {
    goto LABEL_10;
  }
  v13 = (*(_BYTE *)(a1 + 732) & 3) != 3 || (*(_BYTE *)(a1 + 756) & 1) == 0;
LABEL_31:
  if ( !v13 )
  {
LABEL_45:
    v6 = 1;
    goto LABEL_11;
  }
LABEL_10:
  v6 = 0;
LABEL_11:
  *(_DWORD *)(a1 + 1016) ^= (*(_DWORD *)(a1 + 1016) ^ (v6 << 12)) & 0x1000;
LABEL_12:
  v7 = *(_DWORD *)(a1 + 712);
  v8 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v9 = *(_DWORD *)&v15[4];
  *(_DWORD *)v15 = 1311360;
  if ( (v7 & 1) != 0 )
  {
    v9 = *(_DWORD *)&v15[4] | 1;
    v1 = 1;
    *(_DWORD *)&v15[4] |= 1u;
  }
  if ( v8 == 2 )
  {
    if ( (v7 & 4) == 0 || (v7 & 0x200) == 0 )
      goto LABEL_16;
    v14 = 516;
    goto LABEL_50;
  }
  if ( (v7 & 8) != 0 && (v7 & 0x800) != 0 )
  {
    v14 = 2056;
LABEL_50:
    v1 = 1;
    *(_DWORD *)&v15[4] = v14 | v9;
  }
  if ( v8 != 2 )
  {
    if ( (*(_DWORD *)(a1 + 732) & 2) == 0 )
      goto LABEL_19;
    v10 = 2;
    goto LABEL_18;
  }
LABEL_16:
  if ( (*(_DWORD *)(a1 + 732) & 1) != 0 )
  {
    v10 = 1;
LABEL_18:
    *(_DWORD *)&v15[8] |= v10;
    v1 = 1;
  }
LABEL_19:
  if ( v1 )
  {
    v3 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265847, (__int64)v15, 20, 0LL);
    if ( (v3 & 0x80000000) == 0 )
    {
      v11 = *(_DWORD *)(a1 + 1016);
      if ( (v11 & 0x400) == 0 )
      {
        *(_DWORD *)(a1 + 764) = 2;
        *(_DWORD *)(a1 + 1016) = v11 | 0x400;
      }
    }
  }
  return v3;
}

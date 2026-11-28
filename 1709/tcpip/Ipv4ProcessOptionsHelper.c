/*
 * XREFs of Ipv4ProcessOptionsHelper @ 0x1C019070C
 * Callers:
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C0028E70 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv4pProcessOptions @ 0x1C0190998 (Ipv4pProcessOptions.c)
 * Callees:
 *     Ipv4pInvalidOptionLength @ 0x1C0190960 (Ipv4pInvalidOptionLength.c)
 *     Ipv4pProcessTimestampOption @ 0x1C0190C0C (Ipv4pProcessTimestampOption.c)
 */

__int64 __fastcall Ipv4ProcessOptionsHelper(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4, char *a5, _BYTE *a6)
{
  unsigned int v6; // ebx
  __int64 v9; // rcx
  char v12; // dl
  char v13; // r12
  unsigned int v14; // r15d
  char *v15; // rax
  char *v16; // r14
  unsigned __int8 v17; // al
  unsigned int v18; // esi
  bool v20; // zf
  char *v21; // rcx
  char v22; // al
  char v23; // [rsp+70h] [rbp+8h] BYREF
  char v24; // [rsp+78h] [rbp+10h]

  v6 = 0;
  v24 = 0;
  v9 = *(_QWORD *)(a1 + 8);
  v12 = 0;
  v23 = 0;
  v13 = 0;
  v14 = a2;
  v20 = (*(_BYTE *)(v9 + 10) & 5) == 0;
  *a6 = 1;
  if ( v20 )
  {
    v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
    v12 = 0;
  }
  else
  {
    v15 = *(char **)(v9 + 24);
  }
  v16 = &v15[*(unsigned int *)(a1 + 16)];
  *a4 = 0;
  if ( !a2 )
    return v6;
  while ( 1 )
  {
    v17 = *v16;
    if ( (unsigned __int8)*v16 < 2u )
    {
      v18 = 1;
    }
    else
    {
      if ( v14 < 2 )
        goto LABEL_8;
      v18 = (unsigned __int8)v16[1];
      if ( v14 < v18 )
        goto LABEL_8;
    }
    if ( v12 && v17 )
      return (unsigned int)-1073741285;
    if ( v17 <= 0x83u )
      break;
    switch ( v17 )
    {
      case 0x88u:
        v20 = v18 == 4;
        goto LABEL_22;
      case 0x89u:
        if ( a3 )
          *(_BYTE *)(a3 + 177) |= 0x10u;
        goto LABEL_50;
      case 0x94u:
        if ( v18 != 4 )
          goto LABEL_8;
        if ( a3 )
          *(_BYTE *)(a3 + 177) |= 2u;
        break;
      case 0x95u:
        if ( v18 < 2 )
        {
LABEL_8:
          ++*a4;
          return (unsigned int)-1073741285;
        }
        break;
      default:
        return (unsigned int)-1073741285;
    }
LABEL_29:
    v21 = a5;
    v14 -= v18;
    *a4 += v18;
    v16 += v18;
    if ( *v21 || (v22 = 0, v13) )
      v22 = 1;
    *v21 = v22;
    v13 = 0;
    v23 = 0;
    if ( !v14 )
      return v6;
  }
  switch ( v17 )
  {
    case 0x83u:
LABEL_50:
      if ( (unsigned __int8)Ipv4pInvalidOptionLength(v16 + 2, v18, 3LL) )
        goto LABEL_8;
      v12 = v24;
      if ( a3 )
      {
        *(_DWORD *)(a3 + 308) = v18;
        *(_BYTE *)(a3 + 304) = a2 - v14 + 20;
      }
      goto LABEL_29;
    case 0u:
      v12 = 1;
      v24 = 1;
      goto LABEL_29;
    case 1u:
      goto LABEL_29;
  }
  if ( v17 != 7 )
  {
    if ( v17 != 68 )
    {
      if ( v17 != 130 )
        return (unsigned int)-1073741285;
      v20 = v18 == 11;
LABEL_22:
      if ( !v20 )
        goto LABEL_8;
      goto LABEL_29;
    }
    if ( (unsigned __int8)Ipv4pInvalidOptionLength(v16 + 2, v18, 4LL) )
      goto LABEL_8;
    if ( a3 )
    {
      if ( !(unsigned __int8)Ipv4pProcessTimestampOption(a3, v16, &v23) )
        return (unsigned int)-1073741285;
      v13 = v23;
    }
LABEL_28:
    v12 = v24;
    goto LABEL_29;
  }
  if ( (unsigned __int8)Ipv4pInvalidOptionLength(v16 + 2, v18, 3LL) )
    goto LABEL_8;
  if ( !a3 )
    goto LABEL_28;
  *(_BYTE *)(a3 + 178) |= 1u;
  if ( dword_1C01E84BC != 2 )
    goto LABEL_28;
  *a6 = 0;
  return (unsigned int)-1073741285;
}

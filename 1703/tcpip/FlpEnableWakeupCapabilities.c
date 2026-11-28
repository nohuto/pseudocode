/*
 * XREFs of FlpEnableWakeupCapabilities @ 0x1C0084580
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C008594C (FlpOpenAdapterComplete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C0193880 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0085BB8 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1)
{
  char v1; // r10
  unsigned int v3; // r9d
  unsigned int v4; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // edx
  __int16 v8; // r8
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  int v12; // ecx
  bool v14; // zf
  unsigned int v15; // eax
  int v16; // eax
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+50h] [rbp-10h]

  v1 = 0;
  v17 = 0LL;
  v18 = 0LL;
  v3 = -1073741637;
  v19 = 0;
  v4 = *(_DWORD *)(a1 + 216);
  if ( v4 > 0x13 )
    return v3;
  v5 = 524801;
  if ( !_bittest(&v5, v4) )
    return v3;
  switch ( *(_DWORD *)(a1 + 1008) )
  {
    case 1:
      goto LABEL_43;
    case 8:
      if ( *(_BYTE *)(a1 + 705) != 2
        || (*(_DWORD *)(a1 + 712) & 1) == 0
        || *(_DWORD *)(a1 + 716) < 0x10u
        || *(_DWORD *)(a1 + 720) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
      {
        goto LABEL_10;
      }
      v14 = (*(_DWORD *)(a1 + 760) & 1) == 0;
LABEL_30:
      if ( !v14 )
      {
LABEL_44:
        v6 = 4096;
        goto LABEL_11;
      }
LABEL_10:
      v6 = 0;
LABEL_11:
      *(_DWORD *)(a1 + 1016) = v6 | *(_DWORD *)(a1 + 1016) & 0xFFFFEFFF;
      break;
    case 9:
LABEL_43:
      if ( *(_BYTE *)(a1 + 705) == 2
        && (*(_DWORD *)(a1 + 712) & 1) != 0
        && *(_DWORD *)(a1 + 716) >= 0x10u
        && *(_DWORD *)(a1 + 720) >= 0x4Au
        && (unsigned int)(*(_DWORD *)(a1 + 748) - 3) <= 1
        && (*(_BYTE *)(a1 + 732) & *(_BYTE *)(a1 + 760) & 3) == 3 )
      {
        goto LABEL_44;
      }
      goto LABEL_10;
    case 0xE:
      if ( *(_BYTE *)(a1 + 705) != 2
        || (*(_DWORD *)(a1 + 712) & 1) == 0
        || *(_DWORD *)(a1 + 716) < 0x10u
        || *(_DWORD *)(a1 + 720) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 748) - 3) > 1 )
      {
        goto LABEL_10;
      }
      v14 = (*(_BYTE *)(a1 + 732) & 3) != 3 || (*(_BYTE *)(a1 + 756) & 1) == 0;
      goto LABEL_30;
  }
  v7 = HIDWORD(v17);
  v8 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v9 = *(_DWORD *)(a1 + 712);
  LODWORD(v17) = 1311360;
  if ( (v9 & 1) != 0 )
  {
    v7 = HIDWORD(v17) | 1;
    v1 = 1;
    HIDWORD(v17) |= 1u;
  }
  if ( v8 == 2 )
    v10 = v9 >> 2;
  else
    v10 = v9 >> 3;
  if ( (v10 & 1) != 0 )
  {
    v15 = v8 == 2 ? v9 >> 9 : v9 >> 11;
    if ( (v15 & 1) != 0 )
    {
      v16 = 516;
      v1 = 1;
      if ( v8 != 2 )
        v16 = 2056;
      HIDWORD(v17) = v16 | v7;
    }
  }
  v11 = *(_DWORD *)(a1 + 732);
  if ( v8 != 2 )
    v11 >>= 1;
  if ( (v11 & 1) != 0 )
  {
    v1 = 1;
    LODWORD(v18) = ((v8 != 2) + 1) | v18;
  }
  if ( v1 )
  {
    v3 = FlpNdisRequestUnderReference(a1, 0, 1, -50265847, (__int64)&v17, 20, 0LL);
    if ( (v3 & 0x80000000) == 0 )
    {
      v12 = *(_DWORD *)(a1 + 1016);
      if ( (v12 & 0x400) == 0 )
      {
        *(_DWORD *)(a1 + 764) = 2;
        *(_DWORD *)(a1 + 1016) = v12 | 0x400;
      }
    }
  }
  return v3;
}

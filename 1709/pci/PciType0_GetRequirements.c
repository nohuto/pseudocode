/*
 * XREFs of PciType0_GetRequirements @ 0x1C00035E0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     PciRequirementFromBar @ 0x1C0007BA0 (PciRequirementFromBar.c)
 *     PciGetLengthFromBar @ 0x1C00080AC (PciGetLengthFromBar.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciProbeDeviceConfig @ 0x1C00139D8 (PciProbeDeviceConfig.c)
 */

NTSTATUS __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned int v5; // r12d
  char v6; // r14
  __int64 v7; // rbx
  __int64 v8; // r10
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // rbx
  NTSTATUS result; // eax
  UCHAR v13; // r11
  int v14; // eax
  __int64 v15; // rcx
  ULONGLONG LengthFromBar; // r8
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int16 v21; // cx
  int v22; // eax
  unsigned int v23; // r10d
  bool v24; // zf
  __int16 v25; // cx
  __int64 v26; // rsi
  unsigned int v27; // r14d
  __int64 v28; // rdx
  struct _IO_RESOURCE_DESCRIPTOR *v29; // rdi
  UCHAR Type; // cl
  ULONGLONG Alignment; // r9
  _BYTE v32[32]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v33[4]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v34[12]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v35[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+A4h] [rbp-5Ch]
  _BYTE v37[68]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v38; // [rsp+104h] [rbp+4h] BYREF
  __int64 v39; // [rsp+114h] [rbp+14h]
  _BYTE v40[28]; // [rsp+144h] [rbp+44h] BYREF

  memset((void *)(a1 + 424), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, v35, 16LL);
  memset(v33, 255, 24);
  PciWriteDeviceConfig(a1, v33, 16LL, 24LL);
  PciReadDeviceConfig(a1, v33, 16LL);
  PciWriteDeviceConfig(a1, v35, 16LL, 24LL);
  PciReadDeviceConfig(a1, v37, 48LL);
  v34[0] = -1;
  PciWriteDeviceConfig(a1, v34, 48LL, 4LL);
  PciReadDeviceConfig(a1, v34, 48LL);
  PciWriteDeviceConfig(a1, v37, 48LL, 4LL);
  if ( *(_BYTE *)(a1 + 37) != 1 || *(_BYTE *)(a1 + 38) != 1 || (v4 = 4, (*(_BYTE *)(a1 + 39) & 5) == 5) )
    v4 = 0;
  do
  {
    if ( v4 >= 5 )
      v5 = 0;
    else
      v5 = *((_DWORD *)v33 + v4 + 1);
    v6 = 0;
    v7 = a2 + 32LL * v4;
    v8 = *((unsigned int *)v33 + v4);
    v9 = 0;
    if ( (v8 & 0xFFFFFFFE) == 0 )
    {
      *(_WORD *)v7 = 0;
      *(_WORD *)(v7 + 4) = 0;
      goto LABEL_7;
    }
    if ( (v8 & 1) != 0 )
    {
      *(_BYTE *)(v7 + 1) = 1;
      *(_WORD *)(v7 + 4) = 305;
    }
    else
    {
      *(_BYTE *)(v7 + 1) = 3;
      *(_WORD *)(v7 + 4) = 128;
      if ( (v8 & 8) != 0 )
        *(_WORD *)(v7 + 4) = 132;
    }
    v13 = *(_BYTE *)(v7 + 1);
    *(_BYTE *)(v7 + 2) = 1;
    if ( v13 == 3 && (v8 & 6) == 4 )
    {
      LengthFromBar = PciGetLengthFromBar(v5, (unsigned int)v8, 128LL, 0LL);
      v17 = v18;
    }
    else
    {
      v14 = -4;
      if ( (v8 & 1) == 0 )
        v14 = -16;
      v15 = (unsigned int)v8 & v14;
      LengthFromBar = (unsigned int)-(int)v15;
      if ( ((LengthFromBar - 1) & LengthFromBar) != 0 )
      {
        LengthFromBar = 4LL;
        if ( (v15 | 4) != v15 )
        {
          do
            LengthFromBar *= 2LL;
          while ( (v15 | LengthFromBar) != v15 );
        }
      }
      v17 = v8;
      if ( ((v13 - 3) & 0xFB) != 0 )
        goto LABEL_25;
    }
    v19 = v17 & 6;
    if ( v19 == 4 )
    {
      v6 = 1;
      v17 |= (unsigned __int64)v5 << 32;
    }
    else if ( v19 == 2 )
    {
      v17 &= 0xFFFFFu;
    }
LABEL_25:
    if ( RtlIoEncodeMemIoResource(
           (PIO_RESOURCE_DESCRIPTOR)(a2 + 32LL * v4),
           v13,
           LengthFromBar,
           LengthFromBar,
           0LL,
           v17 | (LengthFromBar - 1)) < 0 )
      return -1073741823;
    v9 = v6;
LABEL_7:
    if ( *(_WORD *)(a1 + 32) == 21299 )
    {
      v25 = *(_WORD *)(a1 + 34);
      if ( (v25 == -30480 || v25 == -30592) && *(_BYTE *)(v7 + 1) == 3 && *(_DWORD *)(v7 + 8) == 0x2000000 )
        *(_DWORD *)(v7 + 8) = 0x4000000;
    }
    if ( *(_WORD *)(a1 + 32) == 4115
      && *(_WORD *)(a1 + 34) == 160
      && v4 == 1
      && *(_BYTE *)(v7 + 1) == 1
      && *(_DWORD *)(v7 + 8) == 1024
      && (v36 & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)v7 = 0;
      *(_WORD *)(v7 + 4) = 0;
    }
    if ( v9 && v4 != 5 )
    {
      v20 = 32LL * ++v4;
      *(_WORD *)(v20 + a2) = 0;
      *(_WORD *)(v20 + a2 + 4) = 0;
    }
    ++v4;
  }
  while ( v4 < 6 );
  v10 = v34[0];
  if ( (v34[0] & 0xFFFFF800) != 0 )
  {
    *(_WORD *)(a2 + 193) = 259;
    *(_WORD *)(a2 + 196) = 129;
    v22 = PciGetLengthFromBar(0LL, v10, 128LL, 0LL);
    *(_DWORD *)(a2 + 200) = v22;
    *(_DWORD *)(a2 + 204) = v22;
    *(_QWORD *)(a2 + 208) = 0LL;
    v24 = (v37[0] & 1) == 0;
    *(_QWORD *)(a2 + 216) = v23 | (unsigned __int64)(unsigned int)(v22 - 1);
    if ( v24 )
      *(_WORD *)(a2 + 196) = 4225;
  }
  else
  {
    *(_WORD *)(a2 + 192) = v34[0] & 0xF800;
    *(_WORD *)(a2 + 196) = 0;
  }
  v11 = *(_QWORD *)(a1 + 136);
  v32[0] = 0;
  if ( !v11 )
    return 0;
  v21 = *(_WORD *)(v11 + 226);
  if ( !v21 || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0;
  PciProbeDeviceConfig(a1, v40, &v38, (unsigned int)v21 + 36, 24);
  v26 = 0LL;
  *(_OWORD *)(v11 + 240) = v38;
  v27 = 1;
  *(_QWORD *)(v11 + 256) = v39;
  while ( 1 )
  {
    v28 = (unsigned int)v26 >= 5 ? 0LL : *((unsigned int *)&v38 + v27);
    v29 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v26 + 7));
    result = PciRequirementFromBar(*((unsigned int *)&v38 + v26), v28, v29, v32);
    if ( result < 0 )
      break;
    Type = v29->Type;
    if ( Type == 1 )
      return -1073741434;
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      Alignment = v29->u.Port.Alignment;
      if ( (unsigned int)Alignment < 0x1000 || !is_mul_ok(v29->u.Port.Length, *(unsigned __int16 *)(v11 + 236)) )
        return -1073741434;
      result = RtlIoEncodeMemIoResource(
                 v29,
                 Type,
                 v29->u.Port.Length * (unsigned __int64)*(unsigned __int16 *)(v11 + 236),
                 Alignment,
                 v29->u.Port.MinimumAddress.QuadPart,
                 v29->u.Interrupt.TargetedProcessors);
      if ( result < 0 )
        return result;
    }
    if ( v32[0] )
    {
      if ( (_DWORD)v26 != 5 )
      {
        LODWORD(v26) = v26 + 1;
        ++v27;
        *(_BYTE *)(32LL * (unsigned int)v26 + a2 + 225) = 0;
      }
    }
    v26 = (unsigned int)(v26 + 1);
    if ( ++v27 >= 7 )
      return 0;
  }
  return result;
}

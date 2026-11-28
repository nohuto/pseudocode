/*
 * XREFs of PciType0_GetRequirements @ 0x1C0004780
 * Callers:
 *     <none>
 * Callees:
 *     PciGetLengthFromBar @ 0x1C00021AC (PciGetLengthFromBar.c)
 *     PciRequirementFromBar @ 0x1C0002B70 (PciRequirementFromBar.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciProbeDeviceConfig @ 0x1C00123DC (PciProbeDeviceConfig.c)
 */

int __fastcall PciType0_GetRequirements(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  unsigned int v5; // r12d
  char v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // r10
  char v9; // al
  int v10; // edx
  __int64 v11; // rbx
  int result; // eax
  UCHAR v13; // r11
  int v14; // eax
  __int64 v15; // rcx
  ULONGLONG LengthFromBar; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int16 v19; // ax
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // r10d
  bool v23; // zf
  __int16 v24; // cx
  __int64 v25; // rsi
  unsigned int v26; // r14d
  unsigned int v27; // edx
  struct _IO_RESOURCE_DESCRIPTOR *v28; // rdi
  UCHAR Type; // cl
  ULONGLONG Alignment; // r9
  char v31[32]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v32[4]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v33[12]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v35; // [rsp+A4h] [rbp-5Ch]
  _BYTE v36[68]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v37; // [rsp+104h] [rbp+4h] BYREF
  __int64 v38; // [rsp+114h] [rbp+14h]
  char v39[28]; // [rsp+144h] [rbp+44h] BYREF

  memset((void *)(a1 + 424), 0, 0x1A0uLL);
  PciReadDeviceConfig(a1, v34, 16LL, 24LL);
  memset(v32, 255, 24);
  PciWriteDeviceConfig(a1, v32, 16LL, 24LL);
  PciReadDeviceConfig(a1, v32, 16LL, 24LL);
  PciWriteDeviceConfig(a1, v34, 16LL, 24LL);
  PciReadDeviceConfig(a1, v36, 48LL, 4LL);
  v33[0] = -1;
  PciWriteDeviceConfig(a1, v33, 48LL, 4LL);
  PciReadDeviceConfig(a1, v33, 48LL, 4LL);
  PciWriteDeviceConfig(a1, v36, 48LL, 4LL);
  if ( *(_BYTE *)(a1 + 37) != 1 || *(_BYTE *)(a1 + 38) != 1 || (v4 = 4, (*(_BYTE *)(a1 + 39) & 5) == 5) )
    v4 = 0;
  do
  {
    if ( v4 >= 5 )
      v5 = 0;
    else
      v5 = *((_DWORD *)v32 + v4 + 1);
    v6 = 0;
    v7 = a2 + 32LL * v4;
    v8 = *((unsigned int *)v32 + v4);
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
      v19 = 305;
    }
    else
    {
      *(_BYTE *)(v7 + 1) = 3;
      *(_WORD *)(v7 + 4) = 128;
      if ( (v8 & 8) == 0 )
        goto LABEL_18;
      v19 = 132;
    }
    *(_WORD *)(v7 + 4) = v19;
LABEL_18:
    v13 = *(_BYTE *)(v7 + 1);
    *(_BYTE *)(v7 + 2) = 1;
    if ( v13 == 3 && (v8 & 6) == 4 )
    {
      LengthFromBar = PciGetLengthFromBar(v5, v8);
    }
    else
    {
      v14 = -16;
      if ( (v8 & 1) != 0 )
        v14 = -4;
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
    }
    v17 = v8;
    if ( ((v13 - 3) & 0xFB) == 0 )
    {
      v18 = v8 & 6;
      if ( v18 == 4 )
      {
        v6 = 1;
        v17 = ((unsigned __int64)v5 << 32) | v8;
      }
      else if ( v18 == 2 )
      {
        v17 = v8 & 0xFFFFF;
      }
    }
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
      v24 = *(_WORD *)(a1 + 34);
      if ( (v24 == -30480 || v24 == -30592) && *(_BYTE *)(v7 + 1) == 3 && *(_DWORD *)(v7 + 8) == 0x2000000 )
        *(_DWORD *)(v7 + 8) = 0x4000000;
    }
    if ( *(_WORD *)(a1 + 32) == 4115
      && *(_WORD *)(a1 + 34) == 160
      && v4 == 1
      && *(_BYTE *)(v7 + 1) == 1
      && *(_DWORD *)(v7 + 8) == 1024
      && (v35 & 0xFFFFFFFC) == 0 )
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
  v10 = v33[0];
  if ( (v33[0] & 0xFFFFF800) != 0 )
  {
    *(_WORD *)(a2 + 193) = 259;
    *(_WORD *)(a2 + 196) = 129;
    v21 = PciGetLengthFromBar(0, v10);
    *(_DWORD *)(a2 + 200) = v21;
    *(_DWORD *)(a2 + 204) = v21;
    *(_QWORD *)(a2 + 208) = 0LL;
    v23 = (v36[0] & 1) == 0;
    *(_QWORD *)(a2 + 216) = v22 | (unsigned __int64)(unsigned int)(v21 - 1);
    if ( v23 )
      *(_WORD *)(a2 + 196) = 4225;
  }
  else
  {
    *(_WORD *)(a2 + 192) = v33[0] & 0xF800;
    *(_WORD *)(a2 + 196) = 0;
  }
  v11 = *(_QWORD *)(a1 + 136);
  v31[0] = 0;
  if ( !v11 || !*(_WORD *)(v11 + 226) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0;
  PciProbeDeviceConfig(a1, v39, &v37, (unsigned int)*(unsigned __int16 *)(v11 + 226) + 36, 24);
  v25 = 0LL;
  *(_OWORD *)(v11 + 240) = v37;
  v26 = 1;
  *(_QWORD *)(v11 + 256) = v38;
  while ( 1 )
  {
    v27 = (unsigned int)v25 >= 5 ? 0 : *((_DWORD *)&v37 + v26);
    v28 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v25 + 7));
    result = PciRequirementFromBar(*((_DWORD *)&v37 + v25), v27, v28, v31);
    if ( result < 0 )
      break;
    Type = v28->Type;
    if ( Type == 1 )
      return -1073741434;
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      Alignment = v28->u.Port.Alignment;
      if ( (unsigned int)Alignment < 0x1000 || !is_mul_ok(v28->u.Port.Length, *(unsigned __int16 *)(v11 + 236)) )
        return -1073741434;
      result = RtlIoEncodeMemIoResource(
                 v28,
                 Type,
                 v28->u.Port.Length * (unsigned __int64)*(unsigned __int16 *)(v11 + 236),
                 Alignment,
                 v28->u.Port.MinimumAddress.QuadPart,
                 v28->u.Interrupt.TargetedProcessors);
      if ( result < 0 )
        return result;
    }
    if ( v31[0] )
    {
      if ( (_DWORD)v25 != 5 )
      {
        LODWORD(v25) = v25 + 1;
        ++v26;
        *(_BYTE *)(32LL * (unsigned int)v25 + a2 + 225) = 0;
      }
    }
    v25 = (unsigned int)(v25 + 1);
    if ( ++v26 >= 7 )
      return 0;
  }
  return result;
}

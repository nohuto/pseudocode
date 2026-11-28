/*
 * XREFs of PciGetRequirementsForVfs @ 0x1C00032DC
 * Callers:
 *     PciType0_GetRequirements @ 0x1C00053F0 (PciType0_GetRequirements.c)
 * Callees:
 *     PciRequirementFromBar @ 0x1C0003474 (PciRequirementFromBar.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     RtlULongLongMult @ 0x1C001050C (RtlULongLongMult.c)
 *     PciProbeDeviceConfig @ 0x1C001076C (PciProbeDeviceConfig.c)
 */

NTSTATUS __fastcall PciGetRequirementsForVfs(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rdx
  struct _IO_RESOURCE_DESCRIPTOR *v7; // rsi
  NTSTATUS result; // eax
  unsigned __int8 Type; // al
  _BYTE v10[8]; // [rsp+30h] [rbp-69h] BYREF
  ULONGLONG pullResult[5]; // [rsp+38h] [rbp-61h] BYREF
  __int128 v12; // [rsp+64h] [rbp-35h] BYREF
  __int64 v13; // [rsp+74h] [rbp-25h]
  _BYTE v14[28]; // [rsp+A4h] [rbp+Bh] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v10[0] = 0;
  if ( !v2 || !*(_WORD *)(v2 + 226) || (PciSystemWideHackFlags & 0x8000) != 0 )
    return 0;
  PciProbeDeviceConfig(a1, v14, &v12, (unsigned int)*(unsigned __int16 *)(v2 + 226) + 36, 24);
  v4 = 0;
  v5 = 1;
  *(_OWORD *)(v2 + 240) = v12;
  *(_QWORD *)(v2 + 256) = v13;
  while ( 1 )
  {
    v6 = v4 >= 5 ? 0LL : *((unsigned int *)&v12 + v5);
    v7 = (struct _IO_RESOURCE_DESCRIPTOR *)(a2 + 32 * (v4 + 7LL));
    result = PciRequirementFromBar(*((unsigned int *)&v12 + v4), v6, v7, v10);
    if ( result < 0 )
      break;
    Type = v7->Type;
    if ( Type == 1 )
      return -1073741434;
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      if ( v7->u.Port.Alignment < 0x1000
        || RtlULongLongMult(v7->u.Port.Length, *(unsigned __int16 *)(v2 + 236), pullResult) < 0 )
      {
        return -1073741434;
      }
      result = RtlIoEncodeMemIoResource(
                 v7,
                 v7->Type,
                 pullResult[0],
                 v7->u.Port.Alignment,
                 v7->u.Port.MinimumAddress.QuadPart,
                 v7->u.Interrupt.TargetedProcessors);
      if ( result < 0 )
        return result;
    }
    if ( v10[0] )
    {
      if ( v4 != 5 )
      {
        ++v4;
        ++v5;
        *(_BYTE *)(32LL * v4 + a2 + 225) = 0;
      }
    }
    ++v4;
    if ( ++v5 >= 7 )
      return 0;
  }
  return result;
}

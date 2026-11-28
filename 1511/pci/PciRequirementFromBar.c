/*
 * XREFs of PciRequirementFromBar @ 0x1C000288C
 * Callers:
 *     PciType0_GetRequirements @ 0x1C00042E0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C00046D0 (PciType1_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x1C00183B0 (PciType2_GetRequirements.c)
 *     PciAddChildRequirementsToBridgeRequirements @ 0x1C0048190 (PciAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x1C00025F4 (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromBar(int a1, unsigned int a2, __int64 a3, char *a4)
{
  char v6; // di
  __int16 v8; // ax
  UCHAR v9; // si
  ULONGLONG LengthFromBar; // r8
  __int64 v12; // r9
  struct _IO_RESOURCE_DESCRIPTOR *v13; // r10
  __int64 v14; // r11
  __int64 v15; // rcx
  __int64 v16; // rax

  v6 = 0;
  if ( a4 )
    *a4 = 0;
  if ( (a1 & 0xFFFFFFFE) == 0 )
  {
    *(_WORD *)a3 = 0;
    *(_WORD *)(a3 + 4) = 0;
    return 0LL;
  }
  if ( (a1 & 1) != 0 )
  {
    *(_BYTE *)(a3 + 1) = 1;
    v8 = 305;
LABEL_10:
    *(_WORD *)(a3 + 4) = v8;
    goto LABEL_11;
  }
  *(_BYTE *)(a3 + 1) = 3;
  *(_WORD *)(a3 + 4) = 128;
  if ( (a1 & 8) != 0 )
  {
    v8 = 132;
    goto LABEL_10;
  }
LABEL_11:
  v9 = *(_BYTE *)(a3 + 1);
  *(_BYTE *)(a3 + 2) = 1;
  if ( v9 != 3 || (a1 & 6) != 4 )
    a2 = 0;
  LengthFromBar = PciGetLengthFromBar(a2, a1);
  v15 = v14;
  if ( ((v9 - 3) & 0xFB) == 0 )
  {
    v16 = v14 & 6;
    if ( v16 == 4 )
    {
      v6 = 1;
      v15 = (v12 << 32) | v14;
    }
    else if ( v16 == 2 )
    {
      v15 = v14 & 0xFFFFF;
    }
  }
  if ( RtlIoEncodeMemIoResource(v13, v9, LengthFromBar, LengthFromBar, 0LL, v15 | (LengthFromBar - 1)) >= 0 )
  {
    if ( a4 )
      *a4 = v6;
    return 0LL;
  }
  return 3221225473LL;
}

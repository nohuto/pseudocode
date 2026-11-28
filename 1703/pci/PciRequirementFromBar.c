/*
 * XREFs of PciRequirementFromBar @ 0x1C0002B70
 * Callers:
 *     PciType0_GetRequirements @ 0x1C0004780 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0004B80 (PciType1_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x1C0019E90 (PciType2_GetRequirements.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C00309F0 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x1C00021AC (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromBar(
        unsigned int a1,
        unsigned int a2,
        struct _IO_RESOURCE_DESCRIPTOR *a3,
        char *a4)
{
  char v4; // di
  __int64 v5; // rsi
  __int64 v6; // r10
  struct _IO_RESOURCE_DESCRIPTOR *v8; // r11
  __int64 result; // rax
  UCHAR Type; // bp
  int v11; // eax
  __int64 v12; // rcx
  ULONGLONG LengthFromBar; // r8
  __int64 v14; // rcx
  __int64 v15; // rax
  __int16 v16; // ax

  v4 = 0;
  v5 = a2;
  v6 = a1;
  v8 = a3;
  if ( a4 )
    *a4 = 0;
  if ( (a1 & 0xFFFFFFFE) == 0 )
  {
    result = 0LL;
    *(_WORD *)&a3->Option = 0;
    a3->Flags = 0;
    return result;
  }
  if ( (a1 & 1) != 0 )
  {
    a3->Type = 1;
    v16 = 305;
  }
  else
  {
    a3->Type = 3;
    a3->Flags = 128;
    if ( (a1 & 8) == 0 )
      goto LABEL_7;
    v16 = 132;
  }
  a3->Flags = v16;
LABEL_7:
  Type = a3->Type;
  a3->ShareDisposition = 1;
  if ( Type == 3 && (a1 & 6) == 4 )
  {
    LengthFromBar = PciGetLengthFromBar(a2, a1);
  }
  else
  {
    v11 = -16;
    if ( (a1 & 1) != 0 )
      v11 = -4;
    v12 = a1 & v11;
    LengthFromBar = (unsigned int)-(int)v12;
    if ( ((LengthFromBar - 1) & LengthFromBar) != 0 )
    {
      LengthFromBar = 4LL;
      if ( (v12 | 4) != v12 )
      {
        do
          LengthFromBar *= 2LL;
        while ( (v12 | LengthFromBar) != v12 );
      }
    }
  }
  v14 = v6;
  if ( ((Type - 3) & 0xFB) == 0 )
  {
    v15 = v6 & 6;
    if ( v15 == 4 )
    {
      v4 = 1;
      v14 = (v5 << 32) | v6;
    }
    else if ( v15 == 2 )
    {
      v14 = v6 & 0xFFFFF;
    }
  }
  if ( RtlIoEncodeMemIoResource(v8, Type, LengthFromBar, LengthFromBar, 0LL, v14 | (LengthFromBar - 1)) < 0 )
    return 3221225473LL;
  if ( a4 )
    *a4 = v4;
  return 0LL;
}

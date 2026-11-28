/*
 * XREFs of ExpressCheckDeviceOnRootPort @ 0x1C0042B6C
 * Callers:
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C00429A0 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x1C0042A80 (ExpressRootPortInterface_Constructor.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressCheckDeviceOnRootPort(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  int *v4; // rax
  int v5; // eax
  unsigned __int8 v7; // al
  __int64 v8; // rdx
  unsigned __int16 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 136);
  if ( v1 )
  {
    v3 = *(_DWORD *)v1;
  }
  else
  {
    v7 = *(_BYTE *)(a1 + 56);
    if ( !v7 )
      return 3221225473LL;
    v9 = 0;
    PciReadDeviceConfig(a1, &v9, v7 + 2, 2u);
    v3 = (v9 >> 4) & 0xF;
  }
  if ( v3 <= 1 )
  {
    if ( v1 )
    {
      v4 = *(int **)(v1 + 32);
      if ( v4 )
      {
        v5 = *v4;
        return v5 != 4 ? 0xC0000001 : 0;
      }
    }
    else
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
      if ( v8 && *(_BYTE *)(v8 + 669) )
      {
        v9 = 0;
        PciReadSlotConfig(
          *(_QWORD *)(*(_QWORD *)v8 + 56LL),
          *(_DWORD *)(v8 + 8),
          &v9,
          *(unsigned __int8 *)(v8 + 669) + 2,
          2u);
        v5 = (v9 >> 4) & 0xF;
        return v5 != 4 ? 0xC0000001 : 0;
      }
    }
  }
  return 3221225473LL;
}

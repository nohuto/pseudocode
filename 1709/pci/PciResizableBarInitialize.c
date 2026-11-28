/*
 * XREFs of PciResizableBarInitialize @ 0x1C0053650
 * Callers:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C003B1E8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C00503D8 (ExpressCompatibilitySaveExtendedCapabilities.c)
 * Callees:
 *     PciResizableBarGetInfoPtr @ 0x1C00028BC (PciResizableBarGetInfoPtr.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 */

__int64 __fastcall PciResizableBarInitialize(__int64 a1)
{
  _WORD *InfoPtr; // rax
  unsigned __int16 v3; // r8
  _WORD *v4; // rdi
  int v5; // ebp
  unsigned int v6; // ebx
  unsigned __int8 i; // cl
  __int64 v8; // r8
  _BYTE v10[8]; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+28h] [rbp-50h]
  _BYTE v12[44]; // [rsp+2Ch] [rbp-4Ch] BYREF

  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  v4 = InfoPtr;
  if ( InfoPtr )
  {
    v5 = v3;
    *InfoPtr = v3;
    PciReadDeviceConfig(a1, v10, v3, 0xCu);
    v6 = (unsigned __int8)v11 >> 5;
    if ( v6 > 6 )
      v6 = 6;
    if ( v6 > 1 )
      PciReadDeviceConfig(a1, v12, v5 + 12, 8 * v6 - 8);
    for ( i = 0; i < v6; ++i )
    {
      v8 = *(_DWORD *)&v12[8 * i - 4] & 7;
      if ( ((*(_DWORD *)&v10[8 * i + 4] >> 4) & 0xFFFFF) != 0 && (unsigned int)v8 < 6 && !*(_DWORD *)&v4[2 * v8 + 2] )
      {
        *(_DWORD *)&v4[2 * v8 + 2] = (*(_DWORD *)&v10[8 * i + 4] >> 4) & 0xFFFFF;
        *((_BYTE *)v4 + v8 + 28) = i;
      }
    }
  }
  return 0LL;
}

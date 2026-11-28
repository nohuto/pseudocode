/*
 * XREFs of PciIommuBusInterface_DisableSvmCapabilities @ 0x1C004C720
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceDisableAts @ 0x1C00160F0 (PciDeviceDisableAts.c)
 *     PciDeviceDisablePasid @ 0x1C0016128 (PciDeviceDisablePasid.c)
 */

__int64 __fastcall PciIommuBusInterface_DisableSvmCapabilities(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  ULONG_PTR v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8

  if ( !a1 )
    return 3221225485LL;
  v3 = *a2;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 136LL);
  if ( (v3 & 7) != 7 || !*(_BYTE *)(a1 + 8) || ((unsigned __int8)v3 & (unsigned __int8)*(_DWORD *)(a1 + 12) & 7) != 7 )
    return 3221225473LL;
  *(_QWORD *)(v4 + 208) = 0LL;
  *(_QWORD *)(v4 + 216) = 0LL;
  result = PciDeviceDisableAts(v4, v3);
  if ( (int)result >= 0 )
  {
    result = PciDeviceDisablePasid(v4);
    if ( (int)result >= 0 )
      return PciDeviceDisablePri(v4, v5, v6);
  }
  return result;
}

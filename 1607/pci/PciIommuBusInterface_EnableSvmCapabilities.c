/*
 * XREFs of PciIommuBusInterface_EnableSvmCapabilities @ 0x1C004D490
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceDisableAts @ 0x1C00163C0 (PciDeviceDisableAts.c)
 *     PciDeviceDisablePasid @ 0x1C00163F8 (PciDeviceDisablePasid.c)
 *     PciDeviceEnableAts @ 0x1C0016508 (PciDeviceEnableAts.c)
 *     PciDeviceEnablePasid @ 0x1C0016510 (PciDeviceEnablePasid.c)
 *     PciDeviceEnablePri @ 0x1C0016518 (PciDeviceEnablePri.c)
 *     PciWalkDevicePathCheckE2ETLPPrefix @ 0x1C0016994 (PciWalkDevicePathCheckE2ETLPPrefix.c)
 */

__int64 __fastcall PciIommuBusInterface_EnableSvmCapabilities(__int64 *a1, int *a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  ULONG_PTR v7; // rbx
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // edi
  char v14; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 || !a1 || !a3 )
    return 3221225485LL;
  v6 = *a2;
  v7 = *(_QWORD *)(*a1 + 136);
  if ( (v6 & 7) != 7 || !*((_BYTE *)a1 + 8) || (v6 & *((_DWORD *)a1 + 3)) != v6 )
    return 3221225473LL;
  result = PciWalkDevicePathCheckE2ETLPPrefix(*a1, &v14);
  if ( (int)result < 0 )
    return result;
  if ( !v14 )
    return 3221225473LL;
  result = PciDeviceEnableAts(v7, v9, v10);
  if ( (int)result < 0 )
    return result;
  v13 = PciDeviceEnablePasid(v7, v11);
  if ( v13 < 0 )
    goto LABEL_13;
  v13 = PciDeviceEnablePri(v7);
  if ( v13 < 0 )
  {
    PciDeviceDisablePasid(v7);
LABEL_13:
    PciDeviceDisableAts(v7, v12);
    return (unsigned int)v13;
  }
  *(_QWORD *)(v7 + 208) = a3;
  result = 0LL;
  *(_QWORD *)(v7 + 216) = a4;
  return result;
}

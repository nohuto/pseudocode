/*
 * XREFs of PciVirtualizationCheckAcsSupport @ 0x1C004E4F0
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x1C0035FC0 (PciDeviceAssembleCustomProperties.c)
 *     PciSecurityInterface_Constructor @ 0x1C004C6F0 (PciSecurityInterface_Constructor.c)
 *     PciVirtualization_Constructor @ 0x1C004E7A0 (PciVirtualization_Constructor.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006A64 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciVirtualizationCheckAcsSupport(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // edx
  _QWORD *i; // rcx
  __int64 v5; // rax
  int *v6; // rax
  int v7; // r9d

  v2 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD **)(a1 + 80); ; i = (_QWORD *)i[7] )
  {
    if ( i == *(_QWORD **)(i[11] + 16LL) )
      goto LABEL_19;
    v5 = i[12];
    if ( !v5 )
      break;
    v6 = *(int **)(v5 + 672);
    if ( !v6 )
    {
      v7 = 10;
      goto LABEL_17;
    }
    v3 = *v6;
    if ( *v6 == 6 )
    {
      if ( !*((_WORD *)v6 + 40) )
      {
        v7 = 11;
LABEL_17:
        LOBYTE(v3) = 2;
        WPP_RECORDER_SF_(i[90], v3, 1, v7, (__int64)&WPP_96dd6c7c1ce53da23f3d201eff305a04_Traceguids);
        v2 = -1073741823;
        goto LABEL_19;
      }
    }
    else if ( v3 == 4 )
    {
      if ( !*((_WORD *)v6 + 40) && !*((_BYTE *)v6 + 82) )
      {
        v7 = 12;
        goto LABEL_17;
      }
    }
    else if ( v3 != 5 )
    {
      v7 = 13;
      goto LABEL_17;
    }
  }
  v2 = -1073741437;
LABEL_19:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}

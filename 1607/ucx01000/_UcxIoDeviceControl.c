/*
 * XREFs of _UcxIoDeviceControl @ 0x1C0015920
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C001521C (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C0015430 (USBPORTStyle_UsbFdoUserIoctl.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall UcxIoDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  char v7; // bl
  unsigned int UnicodeName; // eax

  v7 = 1;
  switch ( a6 )
  {
    case 0x220400u:
    case 0x220404u:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        a3,
        0LL);
      return v7;
    case 0x220408u:
    case 0x220424u:
      UnicodeName = USBPORTStyle_LegacyGetUnicodeName(a2, a3, a4);
      goto LABEL_9;
    case 0x220438u:
      a6 = 0;
      UnicodeName = USBPORTStyle_UsbFdoUserIoctl(a2, a3, a4, a5, &a6);
LABEL_9:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD))(WdfFunctions_01015 + 2120))(
        WdfDriverGlobals,
        a3,
        UnicodeName,
        a6);
      return v7;
  }
  return 0;
}

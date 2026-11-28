/*
 * XREFs of TelIsTelemetryTypeAllowed @ 0x180156E30
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180147C74 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     TelGetAllAllowedTelemetryTypes @ 0x180156DEC (TelGetAllAllowedTelemetryTypes.c)
 */

__int64 __fastcall TelIsTelemetryTypeAllowed(int a1)
{
  int AllAllowedTelemetryTypes; // edx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  AllAllowedTelemetryTypes = TelGetAllAllowedTelemetryTypes(&v4);
  if ( AllAllowedTelemetryTypes >= 0 )
    return (a1 & v4) != a1;
  return (unsigned int)AllAllowedTelemetryTypes;
}

/*
 * XREFs of WfpAleGetRegistryConfig @ 0x1C00914F8
 * Callers:
 *     WfpAleInitialize @ 0x1C0091B24 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1C009156C (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C0091620 (WfpRegOpenKey.c)
 */

__int64 WfpAleGetRegistryConfig()
{
  __int64 Uint32Value; // rbx
  int v2; // [rsp+30h] [rbp+8h]
  int v3; // [rsp+38h] [rbp+10h]
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  Handle = 0LL;
  Uint32Value = WfpRegOpenKey(&Handle);
  if ( !Uint32Value )
  {
    if ( v2 )
    {
      Uint32Value = WfpRegGetUint32Value(Handle);
      if ( !Uint32Value )
      {
        if ( v2 )
          gAleEnableNameOnSecureSocket = v3;
      }
    }
  }
  if ( Handle )
    ZwClose(Handle);
  if ( Uint32Value )
    WfpReportError(Uint32Value, (int)"WfpAleGetRegistryConfig");
  return Uint32Value;
}

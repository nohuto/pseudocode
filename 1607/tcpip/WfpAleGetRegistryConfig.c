/*
 * XREFs of WfpAleGetRegistryConfig @ 0x1C007E000
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     WfpRegGetUint32Value @ 0x1C007E074 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C007E124 (WfpRegOpenKey.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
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
    WfpReportError(Uint32Value, "WfpAleGetRegistryConfig");
  return Uint32Value;
}

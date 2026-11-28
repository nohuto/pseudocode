/*
 * XREFs of WfpAleGetRegistryConfig @ 0x1C009EEEC
 * Callers:
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1C009EF64 (WfpRegGetUint32Value.c)
 *     WfpRegOpenKey @ 0x1C009F018 (WfpRegOpenKey.c)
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

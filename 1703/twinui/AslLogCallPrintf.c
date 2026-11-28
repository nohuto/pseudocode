/*
 * XREFs of AslLogCallPrintf @ 0x1804DDCD4
 * Callers:
 *     AslRegistryOpenKey @ 0x18003B5C4 (AslRegistryOpenKey.c)
 *     AslRegistryGetStringExpand @ 0x18003B644 (AslRegistryGetStringExpand.c)
 *     AslEnvExpandStrings2 @ 0x18003B77C (AslEnvExpandStrings2.c)
 *     AslEnvExpandStrings @ 0x18003B898 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x18003BB70 (AslpEnvResolveVars.c)
 *     AslEnvGetProcessWowInfo @ 0x18003BC2C (AslEnvGetProcessWowInfo.c)
 *     AslRegistryOpenSubKey @ 0x18003BF48 (AslRegistryOpenSubKey.c)
 *     AslEnvBuildBasic @ 0x18003BFC8 (AslEnvBuildBasic.c)
 *     AslRegistryGetString @ 0x18003CBEC (AslRegistryGetString.c)
 *     AslStringDuplicate @ 0x18003CD1C (AslStringDuplicate.c)
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x18003CED0 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x18003DA58 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 *     PiiFilterCreate @ 0x1800CD1BC (PiiFilterCreate.c)
 *     PiiFilterExecute @ 0x1804DDAF0 (PiiFilterExecute.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void AslLogCallPrintf(ASL_LOG_LEVEL LogLevel, const char *Function, unsigned __int64 Line, const char *Format, ...)
{
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, Format);
  if ( g_AslLogPfnVPrintf )
    g_AslLogPfnVPrintf(LogLevel, Function, Line, Format, va);
}

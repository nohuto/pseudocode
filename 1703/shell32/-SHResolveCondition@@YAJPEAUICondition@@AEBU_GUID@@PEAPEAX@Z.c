/*
 * XREFs of ?SHResolveCondition@@YAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x180209D4C
 * Callers:
 *     ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180209DD8 (-SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A46F8 (-SHResolveConditionEx@@YAJPEAUICondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@AE.c)
 */

__int64 __fastcall SHResolveCondition(struct ICondition *a1, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rcx
  const struct _GUID *v6; // r9
  __int64 v7; // rcx
  unsigned int v8; // ebx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor(v5, &ShellTraceId_StructuredQuery_Resolve_Start);
  v8 = SHResolveConditionEx(a1, 0, &SystemTime, v6, a3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor(v7, &ShellTraceId_StructuredQuery_Resolve_Stop);
  return v8;
}

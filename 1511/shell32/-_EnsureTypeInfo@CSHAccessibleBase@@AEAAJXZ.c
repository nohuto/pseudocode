/*
 * XREFs of ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x180511FC8
 * Callers:
 *     ?GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180511C30 (-GetIDsOfNames@CSHAccessibleBase@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180511D00 (-GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z @ 0x180511D70 (-GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z.c)
 *     ?Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180511E00 (-Invoke@CSHAccessibleBase@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINF.c)
 * Callees:
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z @ 0x180512954 (-s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z.c)
 */

__int64 __fastcall CSHAccessibleBase::_EnsureTypeInfo(CSHAccessibleBase *this)
{
  struct ITypeInfo **v1; // rcx
  __int64 result; // rax

  v1 = (struct ITypeInfo **)((char *)this + 32);
  result = 0LL;
  if ( !*v1 )
    return CSHAccessibleBase::s_accLoadTypeInfo(v1);
  return result;
}

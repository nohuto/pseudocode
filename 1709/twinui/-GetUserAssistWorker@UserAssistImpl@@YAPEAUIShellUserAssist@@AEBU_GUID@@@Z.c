/*
 * XREFs of ?GetUserAssistWorker@UserAssistImpl@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x18016F4C4
 * Callers:
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x18016F44C (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

IShellUserAssist *__fastcall UserAssistImpl::GetUserAssistWorker(IShellUserAssist *clsidUserAssist)
{
  IShellUserAssist *result; // rax
  signed __int64 v2; // rcx
  IShellUserAssist *uassist; // [rsp+40h] [rbp+8h] BYREF

  uassist = clsidUserAssist;
  result = UserAssistImpl::g_cachedUserAssist;
  if ( !UserAssistImpl::g_cachedUserAssist )
  {
    if ( CoCreateInstance(
           &GUID_dd313e04_feff_11d1_8ecd_0000f87a470c,
           0LL,
           0x403u,
           &GUID_49b36d57_5fd2_45a7_981b_06028d577a47,
           (LPVOID *)&uassist) < 0 )
    {
      v2 = -1LL;
      uassist = (IShellUserAssist *)-1LL;
    }
    else
    {
      SHPinDllOfCLSID(&GUID_dd313e04_feff_11d1_8ecd_0000f87a470c);
      v2 = (signed __int64)uassist;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&UserAssistImpl::g_cachedUserAssist, v2, 0LL)
      && uassist != (IShellUserAssist *)-1LL )
    {
      uassist->Release(uassist);
    }
    result = UserAssistImpl::g_cachedUserAssist;
  }
  if ( result == (IShellUserAssist *)-1LL )
    return 0LL;
  return result;
}

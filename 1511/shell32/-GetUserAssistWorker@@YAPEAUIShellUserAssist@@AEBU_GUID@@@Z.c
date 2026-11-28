/*
 * XREFs of ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1800D7EEC
 * Callers:
 *     UARegisterNotify @ 0x1800DB394 (UARegisterNotify.c)
 *     UAQueryEntry @ 0x1801289D8 (UAQueryEntry.c)
 *     ?v_QueryService@UAssistServiceProvider@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180212C80 (-v_QueryService@UAssistServiceProvider@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z @ 0x1805A6010 (-SetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGIIK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct IShellUserAssist *__fastcall GetUserAssistWorker(const struct _GUID *a1)
{
  struct IShellUserAssist *result; // rax
  signed __int64 v2; // rcx
  __int64 SecuritySet; // [rsp+40h] [rbp+8h] BYREF

  SecuritySet = (__int64)a1;
  result = g_uempUa;
  if ( !g_uempUa )
  {
    if ( CoCreateInstance(
           &CLSID_UserAssist,
           0LL,
           0x403u,
           &GUID_49b36d57_5fd2_45a7_981b_06028d577a47,
           (LPVOID *)&SecuritySet) < 0 )
    {
      v2 = -1LL;
      SecuritySet = -1LL;
    }
    else
    {
      SHPinDllOfCLSID(&CLSID_UserAssist);
      v2 = SecuritySet;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_uempUa, v2, 0LL) && SecuritySet != -1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
    result = g_uempUa;
  }
  if ( result == (struct IShellUserAssist *)-1LL )
    return 0LL;
  return result;
}

/*
 * XREFs of UAQueryEntry @ 0x1801289D8
 * Callers:
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x1801288C4 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     sub_1805A0B70 @ 0x1805A0B70 (sub_1805A0B70.c)
 * Callees:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008C0A0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1800D7EEC (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall UAQueryEntry(struct _GUID *a1, unsigned __int16 *a2, struct tagUEMINFO *a3)
{
  unsigned int v6; // edi
  CUserAssist *UserAssistWorker; // rax
  __int64 (__fastcall *v8)(CUserAssist *, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *); // rdi

  v6 = -2147467259;
  UserAssistWorker = GetUserAssistWorker(a1);
  if ( UserAssistWorker )
  {
    v8 = *(__int64 (__fastcall **)(CUserAssist *, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *))(*(_QWORD *)UserAssistWorker + 32LL);
    if ( v8 == CUserAssist::QueryEntry )
      return (unsigned int)CUserAssist::QueryEntry(UserAssistWorker, a1, a2, a3);
    else
      return (unsigned int)v8(UserAssistWorker, a1, a2, a3);
  }
  return v6;
}

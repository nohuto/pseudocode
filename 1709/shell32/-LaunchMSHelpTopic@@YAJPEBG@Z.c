/*
 * XREFs of ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1801C4C94
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D379C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?HelpHyperlinkCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x1801F0620 (-HelpHyperlinkCallback@@YAJPEAUHWND__@@I_K_J2@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1802CEE0C (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A9B50 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnHelp@CManageLibraryDialog@@MEAA_JXZ @ 0x1803A9CE0 (-OnHelp@CManageLibraryDialog@@MEAA_JXZ.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x1803AA5D0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x1803C28EC (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_ShowUnindexableHelpCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x1804654E0 (-_ShowUnindexableHelpCallback@@YAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180075100 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LaunchMSHelpTopic(const unsigned __int16 *a1)
{
  HRESULT v2; // ebx
  BSTR bstrString; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v2 = CoCreateInstance(&CLSID_HxHelpPane, 0LL, 1u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &v5);
  if ( v2 >= 0 )
  {
    v2 = SHSysAllocString(a1, &bstrString);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)v5 + 24LL))(v5, bstrString);
      SysFreeString(bstrString);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v5);
  return (unsigned int)v2;
}

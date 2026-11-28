/*
 * XREFs of ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x180097BC4
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180081EB0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18009747C (-_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800EC7A0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804A136C (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IViewSettings_IsCustomOrder(struct IViewSettings *a1)
{
  unsigned int v1; // esi
  __int64 v2; // rax
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    v5 = 0LL;
    if ( (*(int (__fastcall **)(struct IViewSettings *, GUID *, __int64 *))(v2 + 80))(
           a1,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v5) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0 )
    {
      LOBYTE(v1) = v4 == 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
  return v1;
}

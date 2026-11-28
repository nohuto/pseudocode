/*
 * XREFs of ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18035993C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18007D9D8 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x1803591A4 (-_EnsureTaskScheduler@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     CreateVerbStateTask @ 0x180578A80 (CreateVerbStateTask.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_StartGetStateTask(IUnknown **this, HMENU a2, int a3, int a4)
{
  HRESULT VerbStateTask; // esi
  struct _DSA *v8; // rcx
  char *ItemPtr; // rax
  struct IShellItemArray *v11; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF

  ppvOut = 0LL;
  VerbStateTask = IUnknown_QueryService(
                    this[9],
                    (const GUID *const)&SID_VerbStateTaskCB,
                    &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                    &ppvOut);
  if ( VerbStateTask >= 0 )
  {
    VerbStateTask = CRegistryVerbsContextMenu::_EnsureTaskScheduler((CRegistryVerbsContextMenu *)this);
    if ( VerbStateTask >= 0 )
    {
      v11 = 0LL;
      CRegistryVerbsContextMenu::_GetShellItemArray((CRegistryVerbsContextMenu *)this, &v11);
      v8 = (struct _DSA *)this[15];
      v13 = 0LL;
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v8, a4);
      VerbStateTask = CreateVerbStateTask(this[9], ppvOut, v11, this[14], ItemPtr + 16, a3);
      if ( VerbStateTask >= 0 )
      {
        VerbStateTask = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, IUnknown **, int))this[24]->lpVtbl[1].QueryInterface)(
                          this[24],
                          v13,
                          &CLSID_ShellFileDefExt,
                          this,
                          0x10000000);
        if ( VerbStateTask >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return (unsigned int)VerbStateTask;
}

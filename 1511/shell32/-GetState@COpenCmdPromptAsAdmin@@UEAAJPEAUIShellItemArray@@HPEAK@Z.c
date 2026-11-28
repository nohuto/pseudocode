/*
 * XREFs of ?GetState@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803B2460
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetCanonicalCommand @ 0x180152150 (GetCanonicalCommand.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall COpenCmdPromptAsAdmin::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int CanonicalCommand; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF

  punk = 0LL;
  CanonicalCommand = GetCanonicalCommand(
                       (__int64)L"Windows.cmd",
                       (__int64)&GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                       &punk);
  if ( CanonicalCommand >= 0 )
  {
    IUnknown_SetSite(punk, *(this - 1));
    CanonicalCommand = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))punk->lpVtbl[2].AddRef)(
                         punk,
                         a2,
                         a3,
                         a4);
    IUnknown_SetSite(punk, 0LL);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  return (unsigned int)CanonicalCommand;
}

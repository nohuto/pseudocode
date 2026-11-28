/*
 * XREFs of ?GetState@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18037D670
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800914E4 (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenCmdPromptAsAdmin::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int CanonicalCommand; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF

  punk = 0LL;
  CanonicalCommand = GetCanonicalCommand(L"Windows.cmd", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)&punk);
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)CanonicalCommand;
}

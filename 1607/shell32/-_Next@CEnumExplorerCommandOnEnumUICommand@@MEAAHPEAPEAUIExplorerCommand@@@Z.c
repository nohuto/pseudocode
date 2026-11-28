/*
 * XREFs of ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x18002C690
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18002C590 (-Next@-$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAAJKPEAPEAUIExplorerCommand@@P.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Next@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x18002C770 (-Next@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1803EB6FC (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CEnumExplorerCommandOnEnumUICommand::_Next(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IExplorerCommand **a2)
{
  unsigned int v2; // ebx
  CEnumUITasks *v4; // rcx
  __int64 (__fastcall *v5)(CEnumUITasks *); // rax
  int v6; // eax
  struct IUICommand *v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v4 = (CEnumUITasks *)*((_QWORD *)this + 2);
  v8 = 0LL;
  v5 = *(__int64 (__fastcall **)(CEnumUITasks *))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CEnumAny<IEnumUICommand,IUICommand *>::Next )
    v6 = CEnumAny<IEnumUICommand,IUICommand *>::Next(v4);
  else
    v6 = ((__int64 (__fastcall *)(CEnumUITasks *, __int64, struct IUICommand **, _QWORD))v5)(v4, 1LL, &v8, 0LL);
  if ( !v6
    && ((**(int (__fastcall ***)(struct IUICommand *, GUID *, struct IExplorerCommand **))v8)(
          v8,
          &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
          a2) >= 0
     || CreateExplorerCommandFromUICommand(v8, a2) >= 0) )
  {
    v2 = 1;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  return v2;
}

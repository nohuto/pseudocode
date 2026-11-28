/*
 * XREFs of ?_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804D94C0
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804DAF80 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CManageLibraryLocationBase::_ConnectShellView(CManageLibraryLocationBase *this)
{
  IUnknown **v1; // r14
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = (IUnknown **)((char *)this + 360);
  if ( !*((_QWORD *)this + 45)
    && (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 42) + 136LL))(
         *((_QWORD *)this + 42),
         &GUID_000214e3_0000_0000_c000_000000000046,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v3 + 120LL))(
           v3,
           0LL,
           &GUID_00020400_0000_0000_c000_000000000046,
           v1) >= 0 )
      ConnectToConnectionPoint((IUnknown *)this + 2, &DIID_DShellFolderViewEvents, 1, *v1, (DWORD *)this + 8, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}

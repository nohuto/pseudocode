/*
 * XREFs of ?_ViewHasSubfolders@CDefView@@AEAAHXZ @ 0x1802BC464
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B1E5C (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_ViewHasSubfolders(CDefView *this)
{
  unsigned int v1; // esi
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  int v4; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 279) && !*((_DWORD *)this + 316) )
  {
    v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 154);
    SecuritySet = 0;
    v7 = 0LL;
    if ( !v3 )
      goto LABEL_7;
    if ( (**v3)(v3, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v7) >= 0 )
      (*(void (__fastcall **)(__int64, __int64, __int64, BOOL *))(*(_QWORD *)v7 + 112LL))(
        v7,
        541065216LL,
        0x20000000LL,
        &SecuritySet);
    v4 = 1;
    if ( !SecuritySet )
LABEL_7:
      v4 = 2;
    *((_DWORD *)this + 279) = v4;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
  LOBYTE(v1) = *((_DWORD *)this + 279) == 1;
  return v1;
}

/*
 * XREFs of ?CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z @ 0x180579CFC
 * Callers:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x18057A2EC (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAutoDestItemsList::CheckForDuplicateItem(CAutoDestItemsList *this, struct IShellItem *a2)
{
  unsigned int v4; // ebp
  signed int i; // esi
  __int64 v6; // rdi
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  for ( i = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
              *((_QWORD *)this + 2),
              &v8); i >= 0; ++v4 )
  {
    if ( v4 >= v8 )
      break;
    v6 = *((_QWORD *)this + 2);
    v10 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           v4,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v10) >= 0
      && (*(int (__fastcall **)(__int64, struct IShellItem *, __int64, int *))(*(_QWORD *)v10 + 56LL))(
           v10,
           a2,
           805306368LL,
           &v9) >= 0 )
    {
      i = v9 == 0 ? 0x80004005 : 0;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  }
  return (unsigned int)i;
}

/*
 * XREFs of ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x180130498
 * Callers:
 *     AssocGetPropListForExt @ 0x180130390 (AssocGetPropListForExt.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x18025010C (AssocGetDetailsOfPropKeyEx.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetAssocAt(struct IQueryAssociations *a1, unsigned int a2, unsigned __int16 **a3)
{
  __int64 v4; // rsi
  struct IQueryAssociationsVtbl *lpVtbl; // rax
  int v6; // ebx
  __int64 v7; // rsi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v4 = a2;
  if ( a2 >= 0x14 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    lpVtbl = a1->lpVtbl;
    v9 = 0LL;
    v6 = ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, __int64 *))lpVtbl->Init)(
           a1,
           &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
           &v9);
    if ( v6 >= 0 )
    {
      v7 = 32 * v4;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
             v9,
             *(unsigned int *)((char *)&off_180641760 + v7 + 8),
             *(PROPERTYKEY **)((char *)&off_180641760 + v7 + 16),
             a3);
      if ( v6 < 0 )
      {
        if ( *(PROPERTYKEY **)((char *)&off_180641760 + v7 + 24) )
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 *(unsigned int *)((char *)&off_180641760 + v7 + 8),
                 *(PROPERTYKEY **)((char *)&off_180641760 + v7 + 24),
                 a3);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  return (unsigned int)v6;
}

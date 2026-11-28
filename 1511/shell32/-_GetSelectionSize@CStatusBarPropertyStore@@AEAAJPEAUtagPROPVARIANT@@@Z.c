/*
 * XREFs of ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18041350C
 * Callers:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18003D0FC (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z @ 0x1804136CC (-_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetSelectionSize(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2)
{
  int IsPropertyCommonToAllItems; // ebx
  __int64 v5; // rdi
  bool v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)&a2->fmtid.Data1 = 0LL;
  *(_QWORD *)a2->fmtid.Data4 = 0LL;
  *(_QWORD *)&a2->pid = 0LL;
  IsPropertyCommonToAllItems = -2147467259;
  if ( *((_QWORD *)this + 6) )
  {
    IsPropertyCommonToAllItems = CStatusBarPropertyStore::_IsPropertyCommonToAllItems(this, a2, &v7);
    if ( IsPropertyCommonToAllItems >= 0 )
    {
      if ( !v7 )
        IsPropertyCommonToAllItems = -2147467259;
      if ( IsPropertyCommonToAllItems >= 0 )
      {
        v5 = *((_QWORD *)this + 6);
        v8 = 0LL;
        IsPropertyCommonToAllItems = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
                                       v5,
                                       96LL,
                                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       &v8);
        if ( IsPropertyCommonToAllItems >= 0 )
          IsPropertyCommonToAllItems = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, const struct _tagpropertykey *))(*(_QWORD *)v8 + 40LL))(
                                         v8,
                                         &PKEY_Size,
                                         a2);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
      }
    }
  }
  return (unsigned int)IsPropertyCommonToAllItems;
}

/*
 * XREFs of ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x1800830D0
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x1800832E8 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180083510 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z @ 0x180083660 (-_GetResultShape@CDefView@@AEAAJPEAPEAUIResultShape@@@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x180088C8C (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     IUnknown_SetCookie @ 0x1800D9BAC (IUnknown_SetCookie.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_CreateCollection(__int64 a1, char a2, __int64 a3, __int64 a4, _QWORD *a5, _DWORD *a6)
{
  int CollectionFactory; // esi
  __int64 v9; // rsi
  __int64 v10; // rbx
  BOOL v12[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h] BYREF
  BOOL v14[2]; // [rsp+50h] [rbp-30h] BYREF
  struct IResultShape *v15; // [rsp+58h] [rbp-28h] BYREF
  struct _tagpropertykey v16; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)v14 = 0LL;
  *a5 = 0LL;
  *a6 = 0;
  CollectionFactory = CDefView::_CreateCollectionFactory(a1);
  if ( CollectionFactory >= 0 )
  {
    v15 = 0LL;
    CollectionFactory = CDefView::_GetResultShape((CDefView *)a1, &v15);
    if ( CollectionFactory >= 0 )
    {
      CDefView::_UpdateTextFilter((CDefView *)a1);
      CollectionFactory = CDefView::_BuildConditionForCollection(
                            (CDefView *)a1,
                            *(struct IItemFilter **)(a1 + 960),
                            (struct ICondition **)v12,
                            &v16);
      if ( CollectionFactory >= 0 )
      {
        v13 = 0LL;
        if ( (a2 & 0x10) != 0 )
          v9 = 0LL;
        else
          v9 = *(_QWORD *)(a1 + 1232);
        CollectionFactory = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, struct IResultShape *, _QWORD, struct _tagpropertykey *, GUID *, __int64 *))(**(_QWORD **)v14 + 24LL))(
                              *(_QWORD *)v14,
                              0LL,
                              v9,
                              v15,
                              *(_QWORD *)v12,
                              &v16,
                              &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                              &v13);
        if ( CollectionFactory >= 0 )
        {
          IUnknown_SetCookie(v13, *(unsigned int *)(a1 + 1124));
          IUnknown_SetCookie(*(_QWORD *)(a1 + 536), *(unsigned int *)(a1 + 1124));
          CollectionFactory = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v13 + 48LL))(v13, a6);
          if ( CollectionFactory >= 0 )
          {
            v10 = v13;
            *a5 = v13;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          }
        }
        SafeRelease<IShellItemArray>((__int64 *)v12);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v14);
  return (unsigned int)CollectionFactory;
}

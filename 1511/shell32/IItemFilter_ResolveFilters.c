/*
 * XREFs of IItemFilter_ResolveFilters @ 0x1804403C8
 * Callers:
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x18048D144 (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z @ 0x18048D35C (-Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CItemStoreFilter_CreateInstanceEx @ 0x1801158A4 (CItemStoreFilter_CreateInstanceEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z @ 0x180440200 (-_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z.c)
 *     SHResolveFilterCondition @ 0x180502C44 (SHResolveFilterCondition.c)
 *     SHResolveFilterConditionEx @ 0x180502CEC (SHResolveFilterConditionEx.c)
 */

__int64 __fastcall IItemFilter_ResolveFilters(struct IItemFilter *a1, _QWORD *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // r14
  int v7; // eax
  void *v9; // [rsp+20h] [rbp-39h] BYREF
  __int64 v10; // [rsp+28h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h] BYREF
  __int64 v13; // [rsp+40h] [rbp-19h] BYREF
  struct IObjectCollection *v14; // [rsp+48h] [rbp-11h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h] BYREF
  __int64 v16; // [rsp+58h] [rbp-1h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v18[24]; // [rsp+70h] [rbp+17h] BYREF

  *a2 = 0LL;
  _ResolveIDListFilters(a1, &v14);
  v4 = CItemStoreFilter_CreateInstanceEx(0LL, (IUnknown *)v14, &GUID_7e1af054_83a6_47fc_ab27_a58ae8d9c705, &v9);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IItemFilter *, __int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, 2LL, &v12) >= 0 )
    {
      GetLocalTime(&SystemTime);
      v4 = SHResolveFilterConditionEx(v12, v5, &SystemTime, &v16);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 72LL))(v9, v16);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        if ( v4 >= 0
          && (*(int (__fastcall **)(struct IItemFilter *, LPVOID *, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &pv, &v10) >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)v9 + 80LL))(v9, pv, (unsigned int)v10);
          CoTaskMemFree(pv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v4 >= 0 )
    {
      if ( (*(int (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v15) >= 0 )
      {
        v4 = SHResolveFilterCondition(v15, &pv);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)v9 + 88LL))(v9, pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v4 >= 0 )
      {
        if ( (*(int (__fastcall **)(struct IItemFilter *, _BYTE *, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, v18, &v13) >= 0 )
        {
          v6 = 0LL;
          v10 = 0LL;
          if ( v13 )
          {
            v7 = SHResolveFilterCondition(v13, &v10);
            v6 = v10;
            v4 = v7;
          }
          if ( v4 >= 0 )
          {
            (*(void (__fastcall **)(void *, _BYTE *, __int64))(*(_QWORD *)v9 + 96LL))(v9, v18, v6);
            SafeRelease<IShellItemArray>(&v10);
          }
          SafeRelease<IShellItemArray>(&v13);
        }
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v9)(
                 v9,
                 &GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd,
                 a2);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  SafeRelease<IShellFolder3>((__int64 *)&v14);
  return (unsigned int)v4;
}

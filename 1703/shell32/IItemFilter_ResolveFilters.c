/*
 * XREFs of IItemFilter_ResolveFilters @ 0x1803AC160
 * Callers:
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x1803D8DD4 (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z @ 0x1803D8FB0 (-Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     CItemStoreFilter_CreateInstanceEx @ 0x1800C00B8 (CItemStoreFilter_CreateInstanceEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z @ 0x180209DD8 (-SHResolveFilterCondition@@YAJPEAUIFilterCondition@@PEAPEAU1@@Z.c)
 *     ?SHResolveFilterConditionEx@@YAJPEAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SYSTEMTIME@@PEAPEAU1@@Z @ 0x1803ABBF0 (-SHResolveFilterConditionEx@@YAJPEAUIFilterCondition@@W4STRUCTURED_QUERY_RESOLVE_OPTION@@PEBU_SY.c)
 *     ?_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z @ 0x1803AC000 (-_ResolveIDListFilters@@YAJPEAUIItemFilter@@PEAPEAUIObjectCollection@@@Z.c)
 */

__int64 __fastcall IItemFilter_ResolveFilters(struct IItemFilter *a1, _QWORD *a2)
{
  int v4; // ebx
  enum STRUCTURED_QUERY_RESOLVE_OPTION v5; // edx
  void *v7; // [rsp+20h] [rbp-29h] BYREF
  struct IFilterCondition *v8; // [rsp+28h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-19h] BYREF
  struct IFilterCondition *v10; // [rsp+38h] [rbp-11h] BYREF
  struct IFilterCondition *v11; // [rsp+40h] [rbp-9h] BYREF
  struct IFilterCondition *v12; // [rsp+48h] [rbp-1h] BYREF
  struct IFilterCondition *v13; // [rsp+50h] [rbp+7h] BYREF
  struct IObjectCollection *v14; // [rsp+58h] [rbp+Fh] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v16[24]; // [rsp+70h] [rbp+27h] BYREF

  *a2 = 0LL;
  _ResolveIDListFilters(a1, &v14);
  v4 = CItemStoreFilter_CreateInstanceEx(0LL, (IUnknown *)v14, &GUID_7e1af054_83a6_47fc_ab27_a58ae8d9c705, &v7);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(struct IItemFilter *, __int64, struct IFilterCondition **))(*(_QWORD *)a1 + 32LL))(
           a1,
           2LL,
           &v11) >= 0 )
    {
      GetLocalTime(&SystemTime);
      v4 = SHResolveFilterConditionEx(v11, v5, &SystemTime, &v10);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, struct IFilterCondition *))(*(_QWORD *)v7 + 72LL))(v7, v10);
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v4 >= 0
          && (*(int (__fastcall **)(struct IItemFilter *, LPVOID *, struct IFilterCondition **))(*(_QWORD *)a1 + 40LL))(
               a1,
               &pv,
               &v8) >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)v7 + 80LL))(v7, pv, (unsigned int)v8);
          CoTaskMemFree(pv);
        }
      }
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v4 >= 0 )
    {
      if ( (*(int (__fastcall **)(struct IItemFilter *, struct IFilterCondition **))(*(_QWORD *)a1 + 48LL))(a1, &v12) >= 0 )
      {
        v4 = SHResolveFilterCondition(v12, (struct IFilterCondition **)&pv);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)v7 + 88LL))(v7, pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      if ( v4 >= 0 )
      {
        if ( (*(int (__fastcall **)(struct IItemFilter *, _BYTE *, struct IFilterCondition **))(*(_QWORD *)a1 + 56LL))(
               a1,
               v16,
               &v13) >= 0 )
        {
          v8 = 0LL;
          if ( v13 )
            v4 = SHResolveFilterCondition(v13, &v8);
          if ( v4 >= 0 )
          {
            (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v7 + 96LL))(v7, v16);
            SafeRelease<IShellItemArray>((__int64 *)&v8);
          }
          SafeRelease<IShellItemArray>((__int64 *)&v13);
        }
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v7)(
                 v7,
                 &GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd,
                 a2);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SafeRelease<IShellFolder3>((__int64 *)&v14);
  return (unsigned int)v4;
}

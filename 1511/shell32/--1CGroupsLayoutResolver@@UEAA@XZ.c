/*
 * XREFs of ??1CGroupsLayoutResolver@@UEAA@XZ @ 0x1805BE390
 * Callers:
 *     ??_ECGroupsLayoutResolver@@UEAAPEAXI@Z @ 0x1805BE800 (--_ECGroupsLayoutResolver@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_3e95471181962c2393aee01cd6bf62de_@@@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3e95471181962c2393aee01cd6bf62de_@@AEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805BE180 (--$s_EnumAdaptor@V_lambda_3e95471181962c2393aee01cd6bf62de_@@@-$CSimpleHashTable@U_GUID@@UGroupR.c)
 *     ?_FreeBucket@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805BFB38 (-_FreeBucket@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaul.c)
 */

void __fastcall CGroupsLayoutResolver::~CGroupsLayoutResolver(CGroupsLayoutResolver *this)
{
  char *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 i; // rsi
  __int64 v7; // rsi
  CGroupsLayoutResolver *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  *(_QWORD *)this = &CGroupsLayoutResolver::`vftable';
  v1 = (char *)this + 296;
  *((_QWORD *)this + 1) = &CGroupsLayoutResolver::`vftable'{for `ICellArrayManagerCallback'};
  v3 = 1LL;
  *((_QWORD *)this + 2) = &CGroupsLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CGroupsLayoutResolver::`vftable'{for `ILayoutHitTest'};
  *((_QWORD *)this + 4) = &CItemLayoutResolver::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( *((_QWORD *)this + 39) )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)v1 + 1) )
        break;
      v5 = *((_QWORD *)v1 + 2);
      if ( *(_DWORD *)(v5 + 40 * v4) == 1 )
        v3 = (unsigned int)CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3e95471181962c2393aee01cd6bf62de_>(
                             &v8,
                             (struct _GUID *)(v5 + 4 + 40 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (_DWORD)v3 );
    if ( *((_QWORD *)v1 + 2) )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)v1 + 1); i = (unsigned int)(i + 1) )
        CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
          v1,
          *((_QWORD *)v1 + 2) + 40 * i);
      LocalFree(*((HLOCAL *)v1 + 2));
      *((_QWORD *)v1 + 2) = 0LL;
    }
  }
  *(_DWORD *)v1 = 0;
  v7 = *((_QWORD *)this + 36);
  if ( v7 )
  {
    *((_QWORD *)this + 36) = 0LL;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 16LL))(v7, v3);
  }
  CItemLayoutResolver::~CItemLayoutResolver(this);
}

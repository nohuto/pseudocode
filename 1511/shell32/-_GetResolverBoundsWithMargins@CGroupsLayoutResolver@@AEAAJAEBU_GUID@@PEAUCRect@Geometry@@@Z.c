/*
 * XREFs of ?_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z @ 0x1805BFCEC
 * Callers:
 *     ?_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x180213818 (-_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805BE4A8 (--1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805BEBF4 (-GetItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaultHas.c)
 *     ?_GetGroupSizeWithMarginFromLayoutResolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@PEAUCSize@Geometry@@@Z @ 0x1805BFC38 (-_GetGroupSizeWithMarginFromLayoutResolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@.c)
 */

__int64 __fastcall CGroupsLayoutResolver::_GetResolverBoundsWithMargins(
        CGroupsLayoutResolver *this,
        const struct _GUID *a2,
        struct Geometry::CRect *a3)
{
  int Item; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct IItemLayoutResolver *v9; // rdi
  __int64 v10; // rdi
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  int v15; // [rsp+20h] [rbp-40h] BYREF
  int v16; // [rsp+24h] [rbp-3Ch]
  struct IItemLayoutResolver *v17[2]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v18; // [rsp+38h] [rbp-28h] BYREF
  __int128 v19; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *(_OWORD *)v17 = 0LL;
  Item = CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 296,
           (__int64)a2,
           (__int64 *)v17);
  v7 = Item;
  if ( Item >= 0 )
  {
    v9 = v17[0];
    v19 = 0LL;
    Item = (*(__int64 (__fastcall **)(struct IItemLayoutResolver *, __int128 *))(*(_QWORD *)v17[0] + 184LL))(
             v17[0],
             &v19);
    v7 = Item;
    if ( Item >= 0 )
    {
      v15 = 0;
      v16 = 0;
      Item = CGroupsLayoutResolver::_GetGroupSizeWithMarginFromLayoutResolver(this, v9, (struct Geometry::CSize *)&v15);
      v7 = Item;
      if ( Item >= 0 )
      {
        v10 = *((_QWORD *)this + 6);
        v18 = 0LL;
        Item = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int128 *))(*(_QWORD *)v10 + 112LL))(
                 v10,
                 a2,
                 &v18);
        v7 = Item;
        if ( Item >= 0 )
        {
          v11 = DWORD1(v18) + DWORD1(v19);
          v12 = DWORD1(v18) + DWORD1(v19) + v16;
          *(_DWORD *)a3 = v18;
          v13 = DWORD2(v18);
          v7 = 0;
          *((_DWORD *)a3 + 3) = v12;
          *((_DWORD *)a3 + 2) = v13;
          *((_DWORD *)a3 + 1) = v11;
          goto LABEL_11;
        }
        v8 = 461LL;
      }
      else
      {
        v8 = 458LL;
      }
    }
    else
    {
      v8 = 453LL;
    }
  }
  else
  {
    v8 = 448LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
    (const char *)(unsigned int)Item);
LABEL_11:
  CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal((CGroupsLayoutResolver::GroupResolverInternal *)v17);
  return v7;
}

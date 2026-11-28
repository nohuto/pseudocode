/*
 * XREFs of ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802FD4F4
 * Callers:
 *     ?GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802FC5D0 (-GetCategoryIDList@CCategoryEnum@@UEAAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1802FC9A0 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802FCB80 (-Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z @ 0x180284970 (-SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z.c)
 *     ?GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z @ 0x1802FC590 (-GetCategoryFilter@CCategoryEnum@@UEAAJHPEAPEAUIFilterCondition@@@Z.c)
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802FD8EC (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 *     SHReplaceFilterInIDList @ 0x1802FDBF4 (SHReplaceFilterInIDList.c)
 */

__int64 __fastcall CCategoryEnum::_CreateIDList(
        CCategoryEnum *this,
        int a2,
        struct _ITEMID_CHILD **a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  struct _ITEMIDLIST_RELATIVE *v4; // rbx
  int CategoryFilter; // edi
  const struct _ITEMID_CHILD *ID; // rcx
  __int64 v11; // r8
  int v12; // eax
  ITEMIDLIST *v13; // r12
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+38h] [rbp-28h] BYREF
  struct IFilterCondition *v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  CategoryFilter = CCategoryEnum::GetCategoryFilter((HDPA *)this + 2, a2, &v17);
  if ( CategoryFilter >= 0 )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 17))(
           *((_QWORD *)this + 17),
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v18) >= 0 )
    {
      pv = 0LL;
      CCategoryEnum::_GetPropertyStore(this, a2, (struct IPropertyStore **)&pv);
      CategoryFilter = (*(__int64 (__fastcall **)(__int64, struct IFilterCondition *, _QWORD, LPVOID, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v18 + 160LL))(
                         v18,
                         v17,
                         *((unsigned int *)this + 24),
                         pv,
                         &v16);
      if ( CategoryFilter >= 0 )
      {
        if ( a4 )
          CategoryFilter = SHILCombine(*((const ITEMIDLIST **)this + 16), (const ITEMIDLIST *)v16, a4);
        if ( CategoryFilter >= 0 && a3 )
        {
          *a3 = v16;
          v16 = 0LL;
        }
        else
        {
          v4 = v16;
        }
        CoTaskMemFree(v4);
      }
      SafeRelease<IShellItemArray>((__int64 *)&pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      goto LABEL_27;
    }
    ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 16));
    if ( *((_DWORD *)this + 26) == -1 )
      v12 = SHAppendFiltersToIDList(ID, &v17, v11, (struct _ITEMID_CHILD **)&pv);
    else
      v12 = SHReplaceFilterInIDList(ID, (struct _ITEMID_CHILD **)&pv);
    CategoryFilter = v12;
    if ( v12 < 0 )
    {
LABEL_27:
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v17 + 16LL))(v17);
      return (unsigned int)CategoryFilter;
    }
    v13 = (ITEMIDLIST *)pv;
    if ( a4 )
    {
      CategoryFilter = SHILCloneParent(*((const ITEMIDLIST **)this + 16), (struct _ITEMIDLIST_RELATIVE **)&pv);
      if ( CategoryFilter < 0 )
      {
LABEL_26:
        CoTaskMemFree(v13);
        goto LABEL_27;
      }
      CategoryFilter = SHILCombine((const ITEMIDLIST *)pv, v13, a4);
      CoTaskMemFree(pv);
    }
    if ( CategoryFilter >= 0 && a3 )
    {
      *a3 = (struct _ITEMID_CHILD *)v13;
      v13 = 0LL;
    }
    goto LABEL_26;
  }
  return (unsigned int)CategoryFilter;
}

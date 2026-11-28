/*
 * XREFs of ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x180501654
 * Callers:
 *     IsFilteredByProperty @ 0x180112DC4 (IsFilteredByProperty.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180337B2C (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x180501180 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     SHSetPropertyFilter @ 0x180502EE8 (SHSetPropertyFilter.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     ILRemoveLastID @ 0x180111DD0 (ILRemoveLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetPropertyFilterFromIDList(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const struct _tagpropertykey *a2,
        unsigned int *a3,
        struct IFilterCondition **a4)
{
  HRESULT v6; // esi
  ITEMIDLIST *v7; // r14
  int v8; // r15d
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned int v12; // [rsp+30h] [rbp-50h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  BOOL v15[2]; // [rsp+48h] [rbp-38h] BYREF
  int v16; // [rsp+50h] [rbp-30h] BYREF
  const struct _tagpropertykey *v17; // [rsp+58h] [rbp-28h]
  _QWORD v18[2]; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+70h] [rbp-10h]

  v17 = a2;
  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0;
  v6 = SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v6 >= 0 )
  {
    v7 = (ITEMIDLIST *)pidl;
    v8 = 0;
    v12 = 0;
    while ( v7 && v7->mkid.cb && !v8 )
    {
      v6 = SHBindToParent(v7, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &pidl);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, pidl, &v16);
        if ( v6 >= 0 && v16 == 2 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, BOOL *))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 pidl,
                 0LL,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 v15);
          if ( v6 >= 0 )
          {
            if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v15 + 80LL))(*(_QWORD *)v15, v18) < 0
              || v17->pid != v19 )
            {
              goto LABEL_23;
            }
            v9 = *(_QWORD *)&v17->fmtid.Data1 - v18[0];
            if ( *(_QWORD *)&v17->fmtid.Data1 == v18[0] )
              v9 = *(_QWORD *)v17->fmtid.Data4 - v18[1];
            if ( v9 )
            {
LABEL_23:
              v8 = 0;
            }
            else
            {
              v8 = 1;
              if ( a3 )
                *a3 = v12;
              if ( a4 )
              {
                v10 = *(_QWORD *)v15;
                *a4 = *(struct IFilterCondition **)v15;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
              }
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ILRemoveLastID(v7);
      ++v12;
      if ( v6 < 0 )
        goto LABEL_30;
    }
    if ( !v8 )
      v6 = -2147467259;
LABEL_30:
    CoTaskMemFree(v7);
  }
  return (unsigned int)v6;
}

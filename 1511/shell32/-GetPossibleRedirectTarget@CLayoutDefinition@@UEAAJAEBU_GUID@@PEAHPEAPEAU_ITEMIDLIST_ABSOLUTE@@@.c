/*
 * XREFs of ?GetPossibleRedirectTarget@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800417C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18004251C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutDefinition::GetPossibleRedirectTarget(
        CLayoutDefinition *this,
        const struct _GUID *a2,
        int *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  __int64 v4; // rbp
  HRESULT v8; // esi
  __int64 v10; // rcx
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-50h] BYREF

  v4 = *((_QWORD *)this + 4);
  *a4 = 0LL;
  v8 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)v4);
  if ( v8 >= 0 )
  {
    v8 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)v4);
    if ( v8 >= 0 )
    {
      if ( *(_BYTE *)(v4 + 728) )
      {
        v10 = *(_QWORD *)(v4 + 680) - *(_QWORD *)&a2->Data1;
        if ( !v10 )
          v10 = *(_QWORD *)(v4 + 688) - *(_QWORD *)a2->Data4;
        *a3 = v10 != 0;
      }
      else
      {
        *a3 = 0;
      }
    }
    if ( v8 >= 0 && *a3 )
    {
      if ( *(_WORD *)(v4 + 730) )
      {
        v8 = SHBindToObject(
               0LL,
               *(LPCITEMIDLIST *)(v4 + 2856),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               (void **)SecuritySet);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 0LL,
                 0LL,
                 v4 + 730,
                 0LL,
                 &pv,
                 0LL);
          if ( v8 >= 0 )
          {
            v8 = SHILCombine(
                   *(const struct _ITEMIDLIST_ABSOLUTE **)(v4 + 2856),
                   (const struct _ITEMIDLIST_RELATIVE *)pv,
                   a4);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
      }
      else
      {
        return (unsigned int)SHILClone(*(const struct _ITEMIDLIST_RELATIVE **)(v4 + 2856), a4);
      }
    }
  }
  return (unsigned int)v8;
}

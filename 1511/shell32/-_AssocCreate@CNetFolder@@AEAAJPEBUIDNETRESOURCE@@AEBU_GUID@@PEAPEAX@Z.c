/*
 * XREFs of ?_AssocCreate@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180330454
 * Callers:
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802186C0 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z @ 0x18032E124 (--0CNetAssocList@@QEAA@PEAVCNetFolder@@PEBUIDNETRESOURCE@@@Z.c)
 */

__int64 __fastcall CNetFolder::_AssocCreate(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        const struct _GUID *a3,
        void **a4)
{
  CNetAssocList *v8; // rax
  CNetAssocList *v9; // rdi
  HRESULT v10; // esi
  CLSID clsid; // [rsp+20h] [rbp-58h] BYREF
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = (CNetAssocList *)DirectUI::HAllocAndZero((DirectUI *)0x360);
  if ( v8 )
    v9 = CNetAssocList::CNetAssocList(v8, this, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(CNetAssocList *, GUID *, __int64 *))v9)(
            v9,
            &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4,
            &v14);
    (*(void (__fastcall **)(CNetAssocList *))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v10 >= 0 )
    {
      clsid = CLSID_QueryAssociations;
      v10 = AssocCreate(&clsid, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &ppv);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v14);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a3, a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}

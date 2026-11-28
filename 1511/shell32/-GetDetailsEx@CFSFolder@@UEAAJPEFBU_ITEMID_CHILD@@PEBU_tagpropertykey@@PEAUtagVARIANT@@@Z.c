/*
 * XREFs of ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18041FB90
 * Callers:
 *     ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802F82E0 (-GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetInnateDetailsAsVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagVARIANT@@@Z @ 0x18042760C (-_GetInnateDetailsAsVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtag.c)
 *     StealVariantFromPropVariant @ 0x1805608EC (StealVariantFromPropVariant.c)
 */

__int64 __fastcall CFSFolder::GetDetailsEx(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  void **v4; // rdi
  int InnateDetailsAsVariant; // esi
  BOOL v9[2]; // [rsp+30h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-38h] BYREF
  int v11; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-28h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  v4 = (void **)((char *)this - 48);
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  InnateDetailsAsVariant = CFSFolder::_GetInnateDetailsAsVariant((CFSFolder *)((char *)this - 48), a2, a3, &v11, a4);
  if ( InnateDetailsAsVariant < 0 && !v11 )
  {
    InnateDetailsAsVariant = CFSFolder::_Bind(
                               v4,
                               0LL,
                               (const ITEMIDLIST *)a2,
                               &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
                               (void **)SecuritySet);
    if ( InnateDetailsAsVariant >= 0 )
    {
      InnateDetailsAsVariant = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, GUID *, BOOL *))(**(_QWORD **)SecuritySet
                                                                                                  + 24LL))(
                                 *(_QWORD *)SecuritySet,
                                 32LL,
                                 0LL,
                                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                 v9);
      if ( InnateDetailsAsVariant >= 0 )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        InnateDetailsAsVariant = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, PROPVARIANT *))(**(_QWORD **)v9 + 40LL))(
                                   *(_QWORD *)v9,
                                   a3,
                                   &ppropvar);
        if ( InnateDetailsAsVariant >= 0 )
        {
          InnateDetailsAsVariant = PSCoerceToCanonicalValue(a3, &ppropvar);
          if ( InnateDetailsAsVariant >= 0 )
            InnateDetailsAsVariant = StealVariantFromPropVariant(&ppropvar);
          PropVariantClear(&ppropvar);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)InnateDetailsAsVariant;
}

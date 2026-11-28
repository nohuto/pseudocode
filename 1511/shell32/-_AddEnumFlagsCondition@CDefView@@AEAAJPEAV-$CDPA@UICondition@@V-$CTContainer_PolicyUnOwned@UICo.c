/*
 * XREFs of ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1802B1CCC
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x1800832E8 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 * Callees:
 *     ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180088110 (-_GetEnumFlags@CDefView@@AEAAKXZ.c)
 *     SHCreateConditionFactory @ 0x1800DB8A0 (SHCreateConditionFactory.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ShowSuperHidden @ 0x1802480AC (ShowSuperHidden.c)
 *     ?_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_GUID@@PEAPEAX@Z @ 0x1802B4238 (-_CreateAttribCondition@CDefView@@AEAAJPEAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@AEBU_G.c)
 */

__int64 __fastcall CDefView::_AddEnumFlagsCondition(CDefView *this, HDPA *a2)
{
  int AttribCondition; // esi
  __int64 v5; // rcx
  char EnumFlags; // r14
  __int64 v7; // r8
  void *v9; // [rsp+30h] [rbp-20h]
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF

  AttribCondition = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( AttribCondition >= 0 )
  {
    EnumFlags = CDefView::_GetEnumFlags(this);
    if ( EnumFlags < 0 )
    {
      if ( (unsigned int)ShowSuperHidden() )
        goto LABEL_10;
      v7 = 528384LL;
    }
    else
    {
      v7 = 0x80000LL;
    }
    AttribCondition = CDefView::_CreateAttribCondition(v5, ppv, v7, 1LL);
    if ( AttribCondition < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)AttribCondition;
    }
    AttribCondition = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a2, v9);
    if ( AttribCondition >= 0 )
      (*(void (__fastcall **)())(*(_QWORD *)v9 + 8LL))();
    (*(void (__fastcall **)())(*(_QWORD *)v9 + 16LL))();
LABEL_10:
    if ( AttribCondition >= 0 && (EnumFlags & 0x60) != 0x60 )
    {
      AttribCondition = CDefView::_CreateAttribCondition(v5, ppv, 0x20000000LL, ((unsigned __int8)~EnumFlags >> 5) & 1);
      if ( AttribCondition >= 0 )
      {
        AttribCondition = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            a2,
                            v9);
        if ( AttribCondition >= 0 )
          (*(void (__fastcall **)())(*(_QWORD *)v9 + 8LL))();
        (*(void (__fastcall **)())(*(_QWORD *)v9 + 16LL))();
      }
    }
    goto LABEL_16;
  }
  return (unsigned int)AttribCondition;
}

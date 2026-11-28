/*
 * XREFs of ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18027F824
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18027E660 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateLeafCondition @ 0x1800119A0 (SHCreateLeafCondition.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18002BF08 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18003974C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     SHCreateConditionFactory @ 0x1800DB8A0 (SHCreateConditionFactory.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x18027F600 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 *     SHCombineMultipleConditionsEx @ 0x18052A930 (SHCombineMultipleConditionsEx.c)
 *     ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x18058B938 (-IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z.c)
 *     ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x18058BBD8 (-SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z.c)
 */

__int64 __fastcall CPCSettingsFolder::_SetCondition(CPCSettingsFolder *this, struct ICondition *a2)
{
  struct ISearchFolderItemFactory **v2; // r14
  CPCSettingsFolder *v5; // rcx
  int Factory; // edi
  BYTE *v7; // rbx
  int v8; // eax
  struct ICondition *v10; // [rsp+30h] [rbp-29h] BYREF
  BYTE *v11; // [rsp+38h] [rbp-21h] BYREF
  LARGE_INTEGER v12; // [rsp+40h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT v14; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  v2 = (struct ISearchFolderItemFactory **)((char *)this + 112);
  if ( *((_QWORD *)this + 14)
    || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 14),
        Factory = CPCSettingsFolder::_CreateFactory(v5, v2),
        Factory >= 0) )
  {
    v14.vt = 0;
    Factory = CPropVariant::SetString(&v14, L".settingcontent-ms");
    if ( Factory >= 0 )
    {
      v12.QuadPart = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
      Factory = SHCreateLeafCondition(
                  (int)&PKEY_FileExtension,
                  1,
                  (int)&v14,
                  (__int64)&pvParam,
                  (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  &v12);
      if ( Factory >= 0 )
      {
        v7 = 0LL;
        v11 = 0LL;
        if ( CPCSettingsFolder::_IsPCSettingsEnabled(this) )
        {
          pvar.vt = 0;
          Factory = CPropVariant::SetString(&pvar, L"(filtered)");
          if ( Factory >= 0 )
          {
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
            v8 = SHCreateLeafCondition(
                   (int)&PKEY_Setting_GroupID,
                   2,
                   (int)&pvar,
                   (__int64)&pvParam,
                   (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   &v11);
            v7 = v11;
            Factory = v8;
          }
          PropVariantClear(&pvar);
        }
        if ( IsHighRelevanceOnlyQuery(a2) )
          *((_DWORD *)this + 22) = 2;
        if ( Factory >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
          Factory = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
          if ( Factory >= 0 )
          {
            pvar.hVal = v12;
            v10 = 0LL;
            *(_QWORD *)&pvar.vt = a2;
            pvar.bstrblobVal.pData = v7;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
            Factory = SHCombineMultipleConditionsEx(
                        0,
                        (unsigned int)&pvar,
                        3,
                        (_DWORD)ppv,
                        (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (__int64)&v10);
            if ( Factory >= 0 )
            {
              if ( *((_DWORD *)this + 22) == 2 )
                Factory = SetHighRelevanceOnlyQuery(v10);
              if ( Factory >= 0 )
                Factory = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, struct ICondition *))(*v2)->lpVtbl->SetCondition)(
                            *v2,
                            v10);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
    }
    PropVariantClear(&v14);
  }
  return (unsigned int)Factory;
}

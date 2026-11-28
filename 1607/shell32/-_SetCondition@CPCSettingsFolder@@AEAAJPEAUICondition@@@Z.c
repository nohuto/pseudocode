/*
 * XREFs of ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802DF678
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802DE4A0 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180010100 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180010290 (-SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18001FF80 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18007EA28 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180266AA0 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x1802DF498 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 *     ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x18056339C (-IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z.c)
 *     ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x180563574 (-SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z.c)
 */

__int64 __fastcall CPCSettingsFolder::_SetCondition(CPCSettingsFolder *this, struct ICondition *a2)
{
  struct ISearchFolderItemFactory **v2; // rsi
  CPCSettingsFolder *v5; // rcx
  int Factory; // ebx
  struct ICondition *v8; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  void *v10; // [rsp+40h] [rbp-19h] BYREF
  void *v11; // [rsp+48h] [rbp-11h] BYREF
  PROPVARIANT v12; // [rsp+50h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  v2 = (struct ISearchFolderItemFactory **)((char *)this + 112);
  if ( *((_QWORD *)this + 14)
    || (Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 14),
        Factory = CPCSettingsFolder::_CreateFactory(v5, v2),
        Factory >= 0) )
  {
    v12.vt = 0;
    Factory = CPropVariant::SetString(&v12, L".settingcontent-ms");
    if ( Factory >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
      Factory = SHCreateLeafCondition(
                  &PKEY_FileExtension,
                  COP_EQUAL,
                  &v12,
                  &pszPath,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  &v11);
      if ( Factory >= 0 )
      {
        v10 = 0LL;
        if ( CPCSettingsFolder::_IsPCSettingsEnabled(this) )
        {
          pvar.vt = 0;
          Factory = CPropVariant::SetString(&pvar, L"(filtered)");
          if ( Factory >= 0 )
          {
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
            Factory = SHCreateLeafCondition(
                        &PKEY_Setting_GroupID,
                        COP_NOTEQUAL,
                        &pvar,
                        &pszPath,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        &v10);
          }
          PropVariantClear(&pvar);
        }
        if ( IsHighRelevanceOnlyQuery(a2) )
          *((_DWORD *)this + 22) = 2;
        if ( Factory >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          Factory = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
          if ( Factory >= 0 )
          {
            pvar.hVal.QuadPart = (LONGLONG)v11;
            pvar.bstrblobVal.pData = (BYTE *)v10;
            v8 = 0LL;
            *(_QWORD *)&pvar.vt = a2;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
            Factory = SHCombineMultipleConditionsEx(
                        CT_AND_CONDITION,
                        (struct ICondition **)&pvar,
                        3u,
                        (struct IConditionFactory2 *)ppv,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (void **)&v8);
            if ( Factory >= 0 )
            {
              if ( *((_DWORD *)this + 22) == 2 )
                Factory = SetHighRelevanceOnlyQuery(v8);
              if ( Factory >= 0 )
                Factory = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, struct ICondition *))(*v2)->lpVtbl->SetCondition)(
                            *v2,
                            v8);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    }
    PropVariantClear(&v12);
  }
  return (unsigned int)Factory;
}

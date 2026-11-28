/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0
 * Callers:
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18003E314 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x1800C1480 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     HashAssociationForVersion @ 0x1800E10FC (HashAssociationForVersion.c)
 *     ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x1800E1740 (-FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_ta.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x18023FFF0 (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x18024BE30 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     PathGetPathDisplayNameAlloc @ 0x180283238 (PathGetPathDisplayNameAlloc.c)
 *     ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x1802D4170 (-PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x180301A24 (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 *     ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1803B2810 (-Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803BEE08 (-_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV-$NativeString@V-$CoTaskMem.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803D7A40 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x1803EEF20 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 *     ?_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180427D40 (-_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z @ 0x1804285AC (-_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z.c)
 *     ?_PathAppend@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBG@Z @ 0x18042B9DC (-_PathAppend@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PE.c)
 *     ?_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z @ 0x180461BE0 (-_GetRawKinds@CFileSysItemString@@MEAAJPEAPEAG@Z.c)
 *     ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x180465E8C (-ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804D41FC (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     FillUrlTemplate @ 0x1804FBCA0 (FillUrlTemplate.c)
 *     ?PathConvertToCSC@@YAJPEBGPEAPEAG@Z @ 0x18050B460 (-PathConvertToCSC@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z @ 0x1805D383C (-GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800E2260 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v5; // rdi
  int v6; // r10d
  unsigned __int64 v7; // r9
  _WORD *v8; // r8
  __int64 v9; // rsi
  __int16 v10; // ax
  __int64 v12; // rcx

  v2 = -1LL;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a2 + 2 * v5) );
  }
  else
  {
    v5 = 0LL;
  }
  v6 = 0;
  if ( a2 )
  {
    if ( a1[1] == -1 )
    {
      v12 = *a1;
      if ( v12 )
      {
        do
          ++v2;
        while ( *(_WORD *)(v12 + 2 * v2) );
      }
      else
      {
        v2 = 0LL;
      }
      a1[1] = v2;
    }
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           a1,
           v5 + a1[1]);
    if ( v6 >= 0 )
    {
      v7 = v5 + 1;
      v8 = (_WORD *)(*a1 + 2 * a1[1]);
      if ( v5 > 0x7FFFFFFE )
      {
        if ( v5 == -1LL )
          goto LABEL_15;
      }
      else
      {
        v9 = a2 - (_QWORD)v8;
        do
        {
          if ( v7 == 1 )
            break;
          v10 = *(_WORD *)((char *)v8 + v9);
          if ( !v10 )
            break;
          *v8++ = v10;
          --v7;
        }
        while ( v7 );
        if ( !v7 )
          --v8;
      }
      *v8 = 0;
LABEL_15:
      a1[1] += v5;
    }
  }
  return (unsigned int)v6;
}

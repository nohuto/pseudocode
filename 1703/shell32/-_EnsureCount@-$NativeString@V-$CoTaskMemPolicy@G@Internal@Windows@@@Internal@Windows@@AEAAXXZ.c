/*
 * XREFs of ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002089C
 * Callers:
 *     SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___ @ 0x1800200E4 (SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___.c)
 *     ?HashAssociationWithSystemTime@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180020748 (-HashAssociationWithSystemTime@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800209B4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B81C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     s_OnMeasureItem @ 0x1801055D8 (s_OnMeasureItem.c)
 *     s_DrawThemeTextPPIAware @ 0x1801062F0 (s_DrawThemeTextPPIAware.c)
 *     ?HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z @ 0x1802408C0 (-HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z.c)
 *     ComputeUserHash @ 0x180244C34 (ComputeUserHash.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x1802DC340 (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18036D9FC (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18036FEB0 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1803827E0 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?get_CommandId@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180410370 (-get_CommandId@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Glyph@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180410400 (-get_Glyph@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Label@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180410490 (-get_Label@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x180411D24 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z @ 0x18046CDD8 (-_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
        _QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}

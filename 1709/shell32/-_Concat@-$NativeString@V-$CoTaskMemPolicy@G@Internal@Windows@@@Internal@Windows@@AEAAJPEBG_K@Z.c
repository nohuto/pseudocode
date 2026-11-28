/*
 * XREFs of ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D980
 * Callers:
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18000C504 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18009D510 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18009DC4C (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180196144 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x18019CF6C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_18019CF6C.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x1801E0F2C (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801F207C (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x180271C30 (-PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z.c)
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x1802A5DF4 (-SetAccessibleText@ConflictItemTile@@AEAAJXZ.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x1802DA470 (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1802E1490 (-_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV-$NativeString@V-$CoTaskMem.c)
 *     ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1802E64D0 (-Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802E67F8 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x1802E6ECC (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x1803825C8 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x1803826E8 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x1803EE664 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z.c)
 *     ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x1803FC844 (-ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z.c)
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z @ 0x180415578 (-_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z.c)
 *     FillUrlTemplate @ 0x18047C87C (FillUrlTemplate.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D760 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  int v8; // ebp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  LPVOID v11; // rax
  unsigned __int64 v12; // rdx
  _WORD *v13; // rax
  __int64 v14; // rbx
  __int16 v15; // cx
  _WORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  _WORD *v20; // rax

  if ( !a2 )
    return 0LL;
  if ( a1[1] == -1LL )
  {
    v17 = (_WORD *)*a1;
    if ( v17 )
    {
      v18 = -1LL;
      do
        ++v18;
      while ( v17[v18] );
    }
    else
    {
      v18 = 0LL;
    }
    a1[1] = v18;
  }
  v6 = a3 + a1[1];
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
    return 2147942934LL;
  v8 = 0;
  if ( a1[2] == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *a1 )
      v19 = a1[1] + 1LL;
    else
      v19 = 0LL;
    a1[2] = v19;
  }
  v9 = a1[2];
  if ( v9 )
  {
    if ( v7 <= v9 )
      goto LABEL_14;
    v10 = 2 * v9;
    if ( is_mul_ok(v9, 2uLL) )
    {
      if ( v9 > 0x800 )
        v10 = v9 + 2048;
      if ( v7 <= v10 )
        v7 = v10;
      v11 = CoTaskMemRealloc((LPVOID)*a1, 2 * v7);
      if ( v11 )
      {
        a1[2] = v7;
        *a1 = v11;
        goto LABEL_14;
      }
      goto LABEL_41;
    }
    return 2147942934LL;
  }
  if ( !is_mul_ok(v7, 2uLL) )
    return 2147942934LL;
  v20 = CoTaskMemAlloc(2 * v7);
  if ( v20 )
  {
    a1[2] = v7;
    *a1 = v20;
    *v20 = 0;
    goto LABEL_14;
  }
LABEL_41:
  v8 = -2147024882;
LABEL_14:
  if ( v8 >= 0 )
  {
    v12 = a3 + 1;
    v13 = (_WORD *)(*a1 + 2LL * a1[1]);
    if ( a3 > 0x7FFFFFFE )
    {
      if ( a3 == -1LL )
        goto LABEL_23;
    }
    else
    {
      v14 = a2 - (_QWORD)v13;
      while ( v12 != 1 )
      {
        v15 = *(_WORD *)((char *)v13 + v14);
        if ( !v15 )
          break;
        *v13++ = v15;
        if ( !--v12 )
          goto LABEL_20;
      }
      if ( !v12 )
LABEL_20:
        --v13;
    }
    *v13 = 0;
LABEL_23:
    a1[1] += a3;
  }
  return (unsigned int)v8;
}

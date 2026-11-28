/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180374A58
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803743F8 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x180083730 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800AF908 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1800BA830 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     UserAssocSet @ 0x1800BB40C (UserAssocSet.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BC080 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x180241D34 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180244E98 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?GatherFeaturedAppUpgradeProgIds@@YAXAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x18037316C (-GatherFeaturedAppUpgradeProgIds@@YAXAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803733DC (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x180373818 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803749A0 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ReapplyUserAssociationsXml(__int64 a1, unsigned __int8 a2, unsigned int a3)
{
  unsigned __int64 v5; // rdi
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  int v9; // esi
  int UserAssociationChoice; // eax
  PCWSTR v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rsi
  int v15; // [rsp+30h] [rbp-39h]
  PCWSTR pszSrch; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h]
  __int64 v19; // [rsp+48h] [rbp-21h]
  __int64 v20; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-11h]
  __int64 v22; // [rsp+60h] [rbp-9h]
  __int64 v23; // [rsp+68h] [rbp-1h]
  _QWORD v24[4]; // [rsp+70h] [rbp+7h] BYREF

  LogAppDefaultInfo(L"AppDefaults-Logon-ApplyDefaultsOnUpgrade: upgrade=%d", a2);
  v5 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v15 = _LoadDefaultAssociationsXml(a1, &v20);
  v6 = v15;
  if ( v15 >= 0 )
  {
    memset(v24, 0, sizeof(v24));
    if ( a2 )
      GatherFeaturedAppUpgradeProgIds(v24);
    v7 = 0LL;
    if ( v21 )
    {
      do
      {
        v8 = *(_QWORD *)(v20 + 8 * v7);
        if ( !_IsGeneratedProgId((const unsigned __int16 *)(v8 + 1040)) )
        {
          pszSrch = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          if ( !v8 || (v9 = 0, *(_WORD *)v8 != 46) )
            v9 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
          v18 = -1LL;
          v19 = -1LL;
          UserAssociationChoice = GetUserAssociationChoice(v9, (_WORD *)v8, 1u, (void **)&pszSrch);
          v6 = UserAssociationChoice;
          if ( UserAssociationChoice == -2147023741
            || UserAssociationChoice == -2147024894
            || UserAssociationChoice >= 0
            && (*(_BYTE *)(v8 + 1118) && IsProgIdInList(pszSrch, (PCWSTR)(v8 + 1120))
             || IsProgIdFeaturedAppUpgrade((PCWSTR)(v8 + 1040), v24, pszSrch, v8)) )
          {
            v11 = &pszStart;
            if ( pszSrch )
              v11 = pszSrch;
            LogAppDefaultInfo(L"AppDefaults-Logon-UpgradeDefault: current=%s, new=%s", v11, v8 + 1040);
            UserAssocSet(2, (unsigned __int16 *)v8, (unsigned __int16 *)(v8 + 1040), a3, 0);
            CAssocHandler::s_AdjustPromptCount((WCHAR *)v8, 0LL, v12, ASSOC_FILTER_NONE);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
        }
        ++v7;
      }
      while ( v7 < v21 );
      v15 = v6;
    }
    CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)v24);
  }
  if ( v21 )
  {
    v13 = v20;
    do
      CoTaskMemFree(*(LPVOID *)(v13 + 8 * v5++));
    while ( v5 < v21 );
    v6 = v15;
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v20);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v20);
  return v6;
}

/*
 * XREFs of ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180372658
 * Callers:
 *     ?ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x1801A3560 (-ApplyUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A3610 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180372A44 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180374248 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1800BA830 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     UserAssocSet @ 0x1800BB40C (UserAssocSet.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BC080 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180241B28 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180244E98 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803732B8 (-GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Interna.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803749A0 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ApplyDefaultAssociationsXml(__int64 a1, char a2, int a3)
{
  unsigned __int64 v3; // rbx
  int v5; // eax
  __int64 v6; // r14
  unsigned int v7; // r12d
  unsigned __int64 v8; // rdi
  unsigned int v9; // r12d
  unsigned __int16 *v10; // rbp
  __int64 v11; // r8
  int v13; // [rsp+30h] [rbp-58h] BYREF
  int v14; // [rsp+34h] [rbp-54h]
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-48h]
  __int64 v17; // [rsp+48h] [rbp-40h]
  __int64 v18; // [rsp+50h] [rbp-38h]

  v3 = 0LL;
  v13 = a3;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v5 = _LoadDefaultAssociationsXml(a1, &v15);
  v6 = v15;
  v7 = v5;
  v14 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    if ( !v16 )
      goto LABEL_13;
    v9 = v13;
    do
    {
      v10 = *(unsigned __int16 **)(v6 + 8 * v8);
      if ( !_IsGeneratedProgId(v10 + 520)
        && (!a2
         || (int)GetCategoryForFileExtension(
                   v10,
                   (enum Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *)&v13) < 0
         || !IsFeaturedApplicationDisabled(v13)) )
      {
        UserAssocSet(2, v10, v10 + 520, v9, 0);
        CAssocHandler::s_AdjustPromptCount(v10, 0LL, v11, ASSOC_FILTER_NONE);
      }
      ++v8;
    }
    while ( v8 < v16 );
    v7 = v14;
  }
  if ( v16 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v6 + 8 * v3++));
    while ( v3 < v16 );
  }
LABEL_13:
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v15);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v15);
  return v7;
}

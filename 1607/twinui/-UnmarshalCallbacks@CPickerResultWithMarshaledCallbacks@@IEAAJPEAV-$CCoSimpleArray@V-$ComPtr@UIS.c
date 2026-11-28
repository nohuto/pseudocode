/*
 * XREFs of ?UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1804906E8
 * Callers:
 *     ?Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18048E7FC (-Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180273C78 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18048B964 (--$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$Com.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerResultWithMarshaledCallbacks::UnmarshalCallbacks(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // r15
  void *v5; // r8
  int v6; // ebx
  void *v7; // r8
  unsigned __int64 v8; // r14
  __int64 v9; // rdi
  SizeConversionViewInfo **v10; // rcx
  __int64 *v11; // rcx
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  void *v17; // [rsp+80h] [rbp+30h] BYREF

  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)a2);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
         (__int64)&v13,
         v4,
         v5);
  v8 = 0LL;
  if ( v6 >= 0 )
  {
    v9 = v14;
    do
    {
      if ( v8 >= v4 )
        break;
      v17 = 0LL;
      v10 = (SizeConversionViewInfo **)(*(_QWORD *)(a1 + 16) + 8 * v8);
      if ( *v10 )
        v6 = CMarshaledInterface::Unmarshal<IStreamedFileDataRequestedCallback>(v10, &v17);
      if ( v6 >= 0 )
      {
        v6 = 0;
        if ( v9 != v16
          || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                     (__int64)&v13,
                     v9 + 1,
                     v7),
              v9 = v14,
              v6 >= 0) )
        {
          v14 = ++v9;
          v11 = (__int64 *)(v13 - 8 + 8 * v9);
          if ( v11 )
          {
            *v11 = (__int64)v17;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      ++v8;
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 )
    {
      *a2 = v13;
      a2[2] = v15;
      a2[1] = v9;
      a2[3] = v16;
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      v16 = 0LL;
    }
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)&v13);
  return (unsigned int)v6;
}

/*
 * XREFs of ?Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18048E7FC
 * Callers:
 *     ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@Z @ 0x18048F070 (-GetResults@-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pick.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UICondition@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180273C78 (--1-$CTSimpleArray@V-$ComPtr@UICondition@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-$Com.c)
 *     ??$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUpdateFilesResultArray@@@12@$$QEAPEAUIObjectArray@@$$QEAPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x18048B320 (--$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFil.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18048F364 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1804906E8 (-UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UIS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CUpdateFilesAsyncVectorViewResult::Get(__int64 a1, _QWORD *a2)
{
  SizeConversionViewInfo **v4; // rsi
  signed int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rcx
  _QWORD v9[5]; // [rsp+28h] [rbp-28h] BYREF
  void *v10; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v11; // [rsp+88h] [rbp+38h] BYREF
  void *v12; // [rsp+90h] [rbp+40h] BYREF
  char v13; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 56) )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))(*(_QWORD *)(a1 + 56) + 16LL))(
                           *(_QWORD *)(a1 + 56) + 16LL,
                           &GUID_8d278995_3c91_5a98_a90d_83ba78bbdf05,
                           a2);
  v10 = 0LL;
  v4 = (SizeConversionViewInfo **)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
    v5 = CMarshaledInterface::_Unmarshal(v4, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v10, 0);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    memset(v9, 0, 32);
    v5 = CPickerResultWithMarshaledCallbacks::UnmarshalCallbacks(a1, v9);
    if ( v5 >= 0 )
    {
      v11 = v9;
      v12 = v10;
      v6 = (__int64 *)Microsoft::WRL::Details::Make<CUpdateFilesResultArray,IObjectArray *,CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>>> *>(
                        (__int64)&v13,
                        &v12,
                        &v11);
      v7 = 0LL;
      if ( &v11 != (_QWORD **)v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      v11 = *(_QWORD **)(a1 + 56);
      *(_QWORD *)(a1 + 56) = v7;
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v13);
      v5 = *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v4);
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ICondition>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ICondition>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ICondition>>>((__int64)v9);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v10);
  if ( v5 >= 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))(*(_QWORD *)(a1 + 56) + 16LL))(
                           *(_QWORD *)(a1 + 56) + 16LL,
                           &GUID_8d278995_3c91_5a98_a90d_83ba78bbdf05,
                           a2);
  return (unsigned int)v5;
}

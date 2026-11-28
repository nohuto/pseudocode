/*
 * XREFs of ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJAEBUPICKER_RESULTS@@@Z @ 0x18048F3B4
 * Callers:
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x18048CBB8 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerResultWithMarshaledCallbacks::MarshalCallbacks(
        CPickerResultWithMarshaledCallbacks *this,
        const struct PICKER_RESULTS *a2,
        void *a3)
{
  _QWORD *v4; // rdi
  int v5; // ebx
  __int64 i; // rsi
  void *v7; // r8
  __int64 v8; // rdx
  SizeConversionViewInfo **v9; // rdx
  SizeConversionViewInfo *v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)((char *)this + 16);
  v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
         (__int64)this + 16,
         *((unsigned int *)a2 + 2),
         a3);
  for ( i = 0LL; v5 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *((_DWORD *)a2 + 2) )
      break;
    v11 = 0LL;
    v7 = *(void **)(*((_QWORD *)a2 + 2) + 8 * i);
    if ( v7 )
      v5 = CMarshaledInterface::Marshal(
             (__int64 *)&v11,
             (__int64)&GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922,
             (__int64)v7,
             1);
    if ( v5 >= 0 )
    {
      v5 = 0;
      v8 = v4[1];
      if ( v8 != v4[3]
        || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                   (__int64)v4,
                   v8 + 1,
                   v7),
            v5 >= 0) )
      {
        v9 = (SizeConversionViewInfo **)(*v4 + 8 * v4[1]++);
        if ( v9 )
        {
          *v9 = 0LL;
          if ( v9 != &v11 )
          {
            *v9 = v11;
            v11 = 0LL;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v11);
  }
  return (unsigned int)v5;
}

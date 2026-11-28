/*
 * XREFs of ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1804F8FF8
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1804F9568 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1804F972C (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1804F98D0 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DD25C (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180586FAC (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

__int64 __fastcall SharingUI::_CreateConditionHelper(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        void **a5)
{
  __int64 v6; // r12
  int Instance; // edi
  unsigned __int64 v10; // rbx
  struct ICondition **v11; // rsi
  int v12; // eax
  void *v13; // r8
  unsigned __int64 v14; // r15
  int v15; // eax
  unsigned __int64 *v16; // rax
  void *v17; // r8
  __int64 v18; // r14
  int v19; // eax
  __int64 *v20; // rax
  __int64 v21; // rax
  unsigned int v22; // r14d
  unsigned __int64 v23; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  struct IConditionFactory2 *v28; // [rsp+50h] [rbp-30h] BYREF
  struct ICondition **v29; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-20h]
  __int64 v31; // [rsp+68h] [rbp-18h]
  __int64 v32; // [rsp+70h] [rbp-10h]

  v6 = 0LL;
  v28 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v28);
  if ( Instance < 0 || !a1[55] )
    goto LABEL_29;
  v10 = 0LL;
  v29 = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  v11 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v12 = CreateConditionForExtensionList(a2, 1LL, a4, &PKEY_DataObjectFormat, a1[54], a1[55], &v27);
  v14 = 0LL;
  Instance = v12;
  if ( v12 >= 0 )
  {
    v14 = v27;
    if ( v27 )
    {
      v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
              (__int64)&v29,
              1uLL,
              v13);
      v11 = v29;
      Instance = v15;
      v10 = v30;
      if ( v15 >= 0 )
      {
        v10 = v30 + 1;
        v30 = v10;
        v16 = (unsigned __int64 *)&v29[v10 - 1];
        if ( v16 )
          *v16 = v14;
      }
      v14 = 0LL;
      if ( Instance < 0 )
        goto LABEL_24;
      v6 = v32;
      v27 = 0LL;
    }
    if ( a1[59] > v14 )
    {
      v26 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Instance = CreateConditionForExtensionList(
                   a2,
                   1LL,
                   a4,
                   &PKEY_AppContract_SupportedFileTypes,
                   a1[58],
                   a1[59],
                   &v26);
      if ( Instance >= 0 )
      {
        v18 = v26;
        if ( v26 )
        {
          Instance = v14;
          if ( v10 != v6
            || (v19 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (__int64)&v29,
                        v10 + 1,
                        v17),
                v10 = v30,
                Instance = v19,
                v11 = v29,
                v19 >= 0) )
          {
            v20 = (__int64 *)&v11[v10++];
            if ( v20 )
              *v20 = v18;
          }
          v21 = v26;
          if ( Instance >= 0 )
            v21 = v14;
          v26 = v21;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
    if ( Instance >= 0 && v10 )
      Instance = SHCombineMultipleConditionsEx(1LL, v11, v10, v28, (const struct _GUID *)ppv, a5);
  }
LABEL_24:
  v22 = v14;
  if ( v10 )
  {
    v23 = v14;
    do
    {
      ((void (__fastcall *)(struct ICondition *))v11[v23]->lpVtbl->Release)(v11[v23]);
      v23 = ++v22;
    }
    while ( v22 < v10 );
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return (unsigned int)Instance;
}

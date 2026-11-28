/*
 * XREFs of ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x1804D8150
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1804D7BD0 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802744C0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DD25C (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFilterCondition(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  __int64 v5; // rax
  struct ICondition **v6; // rsi
  unsigned __int64 v7; // rdi
  __int64 (__fastcall *v8)(struct IDataTransferBroker *, CDataTransferBrokerCallbacks **); // rax
  unsigned int v9; // r15d
  void *v10; // r8
  __int64 v11; // r12
  int v12; // eax
  __int64 *v13; // rax
  __int64 v14; // rax
  unsigned int v15; // r15d
  void *v16; // r8
  __int64 v17; // r12
  int v18; // eax
  __int64 *v19; // rax
  __int64 v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // rax
  LPVOID *ppv; // [rsp+28h] [rbp-89h]
  __int64 v25; // [rsp+78h] [rbp-39h] BYREF
  struct IConditionFactory2 *v26; // [rsp+80h] [rbp-31h] BYREF
  __int64 v27; // [rsp+88h] [rbp-29h] BYREF
  __int64 v28; // [rsp+90h] [rbp-21h]
  __int64 v29; // [rsp+98h] [rbp-19h]
  __int16 v30; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-9h]
  struct ICondition **v32; // [rsp+B8h] [rbp+7h] BYREF
  unsigned __int64 v33; // [rsp+C0h] [rbp+Fh]
  __int64 v34; // [rsp+C8h] [rbp+17h]
  __int64 v35; // [rsp+D0h] [rbp+1Fh]
  CDataTransferBrokerCallbacks *v36; // [rsp+118h] [rbp+67h] BYREF
  void **v37; // [rsp+128h] [rbp+77h]
  __int64 v38; // [rsp+130h] [rbp+7Fh] BYREF

  v37 = (void **)a3;
  v36 = this;
  *a3 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&v26);
  if ( Instance >= 0 )
  {
    v5 = *(_QWORD *)a2;
    v32 = 0LL;
    v6 = 0LL;
    v33 = 0LL;
    v7 = 0LL;
    v34 = 0LL;
    v8 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, CDataTransferBrokerCallbacks **))(v5 + 72);
    v35 = 0LL;
    Instance = v8(a2, &v36);
    v9 = 0;
    if ( Instance >= 0 )
    {
      do
      {
        if ( v9 >= (unsigned int)v36 )
          break;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v28 = -1LL;
        v29 = -1LL;
        Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, __int64 *))(*(_QWORD *)a2 + 80LL))(
                     a2,
                     v9,
                     &v27);
        if ( Instance >= 0 )
        {
          v38 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          v31 = v27;
          v30 = 31;
          ppv = 0LL;
          Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, const PROPERTYKEY *, __int64, __int16 *))v26->lpVtbl->CreateLeaf)(
                       v26,
                       &PKEY_DataObjectFormat,
                       1LL,
                       &v30);
          if ( Instance >= 0 )
          {
            v11 = v38;
            Instance = 0;
            if ( v7 != v35
              || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                          (__int64)&v32,
                          v7 + 1,
                          v10),
                  v7 = v33,
                  Instance = v12,
                  v6 = v32,
                  v12 >= 0) )
            {
              v33 = ++v7;
              v13 = (__int64 *)&v6[v7 - 1];
              if ( v13 )
                *v13 = v11;
            }
            v14 = v38;
            if ( Instance >= 0 )
              v14 = 0LL;
            v38 = v14;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        ++v9;
      }
      while ( Instance >= 0 );
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v38);
        v15 = 0;
        if ( Instance >= 0 )
        {
          do
          {
            if ( v15 >= (unsigned int)v38 )
              break;
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            v28 = -1LL;
            v29 = -1LL;
            Instance = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, __int64 *))(*(_QWORD *)a2 + 96LL))(
                         a2,
                         v15,
                         &v27);
            if ( Instance >= 0 )
            {
              v25 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              v31 = v27;
              v30 = 31;
              ppv = 0LL;
              Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, __int128 *, __int64, __int16 *))v26->lpVtbl->CreateLeaf)(
                           v26,
                           &PKEY_AppContract_SupportedFileTypes,
                           1LL,
                           &v30);
              if ( Instance >= 0 )
              {
                v17 = v25;
                Instance = 0;
                if ( v7 != v35
                  || (v18 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                              (__int64)&v32,
                              v7 + 1,
                              v16),
                      v7 = v33,
                      Instance = v18,
                      v6 = v32,
                      v18 >= 0) )
                {
                  v33 = ++v7;
                  v19 = (__int64 *)&v6[v7 - 1];
                  if ( v19 )
                    *v19 = v17;
                }
                v20 = v25;
                if ( Instance >= 0 )
                  v20 = 0LL;
                v25 = v20;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            ++v15;
          }
          while ( Instance >= 0 );
          if ( Instance >= 0 )
          {
            if ( v7 )
              Instance = SHCombineMultipleConditionsEx(1LL, v6, v7, v26, (const struct _GUID *)ppv, v37);
            else
              Instance = -2144927168;
          }
        }
      }
    }
    v21 = 0;
    if ( v7 )
    {
      v22 = 0LL;
      do
      {
        ((void (__fastcall *)(struct ICondition *))v6[v22]->lpVtbl->Release)(v6[v22]);
        v22 = ++v21;
      }
      while ( v21 < v7 );
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)Instance;
}

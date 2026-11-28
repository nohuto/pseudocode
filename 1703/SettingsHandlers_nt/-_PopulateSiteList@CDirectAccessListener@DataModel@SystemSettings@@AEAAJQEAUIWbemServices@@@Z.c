/*
 * XREFs of ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800B9274
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B91C8 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x1800B7D24 (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1800B8108 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUs.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2)
{
  __int64 v4; // rdi
  int inserted; // esi
  const WCHAR *lpString2; // r12
  __int64 v7; // rbx
  __int64 v8; // rdx
  const WCHAR *v9; // r15
  PCNZWCH v11; // [rsp+40h] [rbp-39h] BYREF
  const WCHAR *v12; // [rsp+48h] [rbp-31h] BYREF
  __int64 v13; // [rsp+50h] [rbp-29h]
  __int64 v14; // [rsp+58h] [rbp-21h]
  unsigned __int64 v15; // [rsp+60h] [rbp-19h] BYREF
  VARIANTARG v16; // [rsp+68h] [rbp-11h] BYREF
  VARIANTARG pvarg; // [rsp+80h] [rbp+7h] BYREF
  __int64 v18; // [rsp+98h] [rbp+1Fh]
  char v19; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 i; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+F8h] [rbp+7Fh] BYREF

  v18 = -2LL;
  v4 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  inserted = ((__int64 (__fastcall *)(struct IWbemServices *const, const OLECHAR *, const wchar_t *, __int64, _QWORD, __int64 *))a2->lpVtbl->ExecQuery)(
               a2,
               L"WQL",
               L"SELECT * FROM MSFT_DASiteTableEntry",
               32LL,
               0LL,
               &v21);
  if ( inserted >= 0 )
  {
    lpString2 = 0LL;
    for ( i = 0LL; ; Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i) )
    {
      v7 = v21;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64 *, char *))(*(_QWORD *)v7 + 32LL))(
             v7,
             0xFFFFFFFFLL,
             1LL,
             &i,
             &v19) )
      {
        break;
      }
      VariantInit(&pvarg);
      inserted = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)i + 32LL))(
                   i,
                   L"EntryPointName",
                   0LL,
                   &pvarg,
                   0LL,
                   0LL);
      if ( inserted >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        inserted = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)&v12,
                     pvarg.pcVal,
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( inserted >= 0 )
        {
          VariantInit(&v16);
          inserted = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)i + 32LL))(
                       i,
                       L"State",
                       0LL,
                       &v16,
                       0LL,
                       0LL);
          if ( inserted >= 0 )
          {
            v9 = v12;
            v11 = v12;
            CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
              (_QWORD *)this + 28,
              v8,
              &v11,
              &v15);
            inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                         (_QWORD *)this + 28,
                         &v11,
                         v15);
            if ( inserted >= 0 )
            {
              if ( v16.lVal > 0 )
              {
                lpString2 = v9;
                if ( v16.lVal == 1 )
                  *((_BYTE *)this + 212) = 1;
              }
              v12 = 0LL;
              v14 = 0LL;
              v13 = 0LL;
            }
            VariantClear(&v16);
          }
        }
        VariantClear(&pvarg);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      }
    }
    if ( inserted >= 0 )
    {
      *((_QWORD *)this + 27) = 0LL;
      if ( *((_QWORD *)this + 29) )
      {
        while ( CompareStringW(0x400u, 1u, *(PCNZWCH *)(*((_QWORD *)this + 28) + 8 * v4), -1, lpString2, -1) != 2 )
        {
          if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 29) )
            goto LABEL_21;
        }
        *((_QWORD *)this + 27) = v4;
        *((_BYTE *)this + 213) = 1;
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return (unsigned int)inserted;
}

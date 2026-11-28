/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x180405C18
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1804051B0 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x18000E800 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7B20 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18015E4C4 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@U?$IVector@PEAUIUXCategory@UX@Networking@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18025B970 (--1-$ComPtr@U-$IVector@PEAUIUXCategory@UX@Networking@Windows@@@Collections@Foundation@Windows@@@.c)
 *     ?GatherFeaturedAppUpgradeProgIds@@YAXAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x180403FE8 (-GatherFeaturedAppUpgradeProgIds@@YAXAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x180404164 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1804048E4 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1804056C8 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18040572C (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     UserAssocSetWindowsDefault @ 0x180406244 (UserAssocSetWindowsDefault.c)
 */

__int64 __fastcall _ReapplyUserAssociationsXml(struct IStream *a1, char a2)
{
  unsigned __int64 v3; // rdi
  int v5; // ebx
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  unsigned int v8; // r13d
  void *v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rbx
  int DefaultAssociationsXml; // [rsp+30h] [rbp-39h]
  void *ppv; // [rsp+38h] [rbp-31h] BYREF
  PCWSTR pszSrch; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h]
  __int64 v18; // [rsp+50h] [rbp-19h]
  __int64 v19; // [rsp+58h] [rbp-11h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-9h]
  __int64 v21; // [rsp+68h] [rbp-1h]
  __int64 v22; // [rsp+70h] [rbp+7h]
  _QWORD v23[4]; // [rsp+78h] [rbp+Fh] BYREF

  v3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = CApplicationAssociationRegistration::CreateInstance(&GUID_1c5c9d10_1225_4c97_8c51_98e1b6f0d4e0, &ppv);
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    DefaultAssociationsXml = _LoadDefaultAssociationsXml((__int64)a1, (__int64)&v19);
    v5 = DefaultAssociationsXml;
    if ( DefaultAssociationsXml >= 0 )
    {
      memset(v23, 0, sizeof(v23));
      if ( a2 )
        GatherFeaturedAppUpgradeProgIds(v23);
      v6 = 0LL;
      if ( v20 )
      {
        do
        {
          v7 = *(_QWORD *)(v19 + 8 * v6);
          if ( !_IsGeneratedProgId((const unsigned __int16 *)(v7 + 1040)) )
          {
            pszSrch = 0LL;
            v17 = 0LL;
            v18 = 0LL;
            if ( !v7 || (v8 = 0, *(_WORD *)v7 != 46) )
              v8 = 1;
            v9 = ppv;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
            v17 = -1LL;
            v18 = -1LL;
            v10 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64, PCWSTR *))(*(_QWORD *)v9 + 72LL))(
                    v9,
                    v7,
                    v8,
                    2LL,
                    &pszSrch);
            v5 = v10;
            if ( v10 == -2147023741
              || v10 == -2147024894
              || v10 >= 0
              && (*(_BYTE *)(v7 + 1118) && IsProgIdInList(pszSrch, (PCWSTR)(v7 + 1120))
               || IsProgIdFeaturedAppUpgrade((PCWSTR)(v7 + 1040), v23, pszSrch, v7)) )
            {
              UserAssocSetWindowsDefault(v11, v7, v7 + 1040);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
          }
          ++v6;
        }
        while ( v6 < v20 );
        DefaultAssociationsXml = v5;
      }
      CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)v23);
    }
    if ( v20 )
    {
      v12 = v19;
      do
        CoTaskMemFree(*(LPVOID *)(v12 + 8 * v3++));
      while ( v3 < v20 );
      v5 = DefaultAssociationsXml;
    }
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>((__int64 *)&ppv);
  return (unsigned int)v5;
}

/*
 * XREFs of ?GetEncryptionIdentitiesForPath@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1805D3CA0
 * Callers:
 *     ?GetEncryptionIdentitiesForEncryptedFolder@@YAJPEBGPEAUtagPROPVARIANT@@PEA_N2@Z @ 0x1805D37B4 (-GetEncryptionIdentitiesForEncryptedFolder@@YAJPEBGPEAUtagPROPVARIANT@@PEA_N2@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800146EC (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAGPEA_K@Z @ 0x18059D6F0 (--$_Add@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStand.c)
 */

__int64 __fastcall GetEncryptionIdentitiesForPath(const unsigned __int16 *a1, struct tagPROPVARIANT *a2)
{
  int v3; // eax
  unsigned __int64 v4; // rbx
  unsigned int v5; // edi
  unsigned int *v7; // rax
  unsigned int v8; // esi
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // rdi
  PCWSTR *v13; // r14
  HRESULT inited; // eax
  unsigned int v15; // esi
  unsigned __int64 i; // rsi
  LPVOID v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h]
  __int64 v19; // [rsp+30h] [rbp-30h]
  PCWSTR *prgsz; // [rsp+38h] [rbp-28h] BYREF
  ULONG cElems[2]; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int *v25; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID v26; // [rsp+A8h] [rbp+48h] BYREF

  *(_OWORD *)&a2->vt = 0uLL;
  a2->bstrblobVal.pData = 0LL;
  v3 = QueryIdentityProtectors(a1, &v25);
  v4 = 0LL;
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
      (const char *)(unsigned int)v3);
    return v5;
  }
  v7 = v25;
  if ( !*v25 )
  {
LABEL_18:
    v15 = 0;
    goto LABEL_19;
  }
  prgsz = 0LL;
  *(_QWORD *)cElems = 0LL;
  v22 = 0LL;
  v8 = 0;
  v23 = 0LL;
  do
  {
    v9 = *((_QWORD *)v7 + 1);
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v17,
            *(_QWORD *)(*(_QWORD *)(v9 + 8LL * v8) + 16LL),
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v26 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      v10 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_Add<unsigned short * &&>(
              &prgsz,
              &v26);
      if ( v10 >= 0 )
        goto LABEL_10;
      v11 = 151LL;
    }
    else
    {
      v11 = 149LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v11,
      (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
      (const char *)(unsigned int)v10);
LABEL_10:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v7 = v25;
    ++v8;
  }
  while ( v8 < *v25 );
  v12 = *(_QWORD *)cElems;
  v13 = prgsz;
  inited = InitPropVariantFromStringVector(prgsz, cElems[0], a2);
  v15 = inited;
  if ( inited >= 0 )
  {
    for ( i = 0LL; i < v12; ++i )
      CoTaskMemFree((LPVOID)v13[i]);
    CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&prgsz);
    CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&prgsz);
    v7 = v25;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x9B,
    (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
    (const char *)(unsigned int)inited);
  if ( v12 )
  {
    do
      CoTaskMemFree((LPVOID)v13[v4++]);
    while ( v4 < v12 );
  }
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&prgsz);
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&prgsz);
  v7 = v25;
LABEL_19:
  FreeIdentityProtectorList(v7);
  return v15;
}

/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@@YAJ_NPEAUtagPROPVARIANT@@@Z @ 0x1805D32F0
 * Callers:
 *     ?GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z @ 0x1805D34B0 (-GetAllowedEDPIdentitiesForFolder@@YAJPEAUIShellItem@@_NPEAUtagPROPVARIANT@@PEA_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800146EC (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAGPEA_K@Z @ 0x18059D6F0 (--$_Add@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStand.c)
 */

__int64 __fastcall GetAllEnrolledEnterpriseIdentities(__int64 a1, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // edi
  int PrimaryIdentities; // eax
  unsigned int v5; // ebx
  unsigned __int64 v7; // rbx
  PCWSTR *v8; // r14
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // rdx
  HRESULT inited; // eax
  unsigned int v13; // r15d
  unsigned __int64 i; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v16; // rax
  LPVOID v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h]
  __int64 v19; // [rsp+30h] [rbp-30h]
  PCWSTR *v20; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v25; // [rsp+90h] [rbp+30h] BYREF
  LPVOID lpMem; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID v27; // [rsp+A8h] [rbp+48h] BYREF

  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  v3 = 0;
  a2->bstrblobVal.pData = 0LL;
  lpMem = 0LL;
  v25 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&lpMem, &v25);
  v5 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xB9,
      (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
      (const char *)(unsigned int)PrimaryIdentities);
    return v5;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v21 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( !v25 )
    goto LABEL_11;
  do
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &v17,
            *((_QWORD *)lpMem + v9),
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 >= 0 )
    {
      v27 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      v10 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_Add<unsigned short * &&>(
              &v20,
              &v27);
      if ( v10 >= 0 )
        goto LABEL_9;
      v11 = 201LL;
    }
    else
    {
      v11 = 199LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v11,
      (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
      (const char *)(unsigned int)v10);
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    ++v9;
  }
  while ( v9 < v25 );
  v7 = v21;
  v8 = v20;
LABEL_11:
  inited = InitPropVariantFromStringVector(v8, v7, a2);
  v13 = inited;
  if ( inited >= 0 )
    v13 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD5,
      (__int64)"shell\\lib\\shelledputil\\shelledputil.cpp",
      (const char *)(unsigned int)inited);
  for ( i = 0LL; i < v7; ++i )
    CoTaskMemFree((LPVOID)v8[i]);
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&v20);
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&v20);
  if ( v25 )
  {
    do
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, *((LPVOID *)lpMem + v3++));
    }
    while ( v3 < v25 );
  }
  v16 = GetProcessHeap();
  HeapFree(v16, 0, lpMem);
  return v13;
}

/*
 * XREFs of ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18057945C
 * Callers:
 *     ?_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ @ 0x1802D7A3C (-_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ.c)
 *     ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x18038B364 (-Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x180578DE4 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800146EC (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D4018 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     LocalFree_0 @ 0x1801666D0 (LocalFree_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x180578D4C (--$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1805792A0 (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall _GetConnectedSids(unsigned int a1, unsigned __int16 ***a2, unsigned int *a3)
{
  unsigned __int64 v3; // rsi
  int Instance; // r14d
  int v8; // eax
  unsigned __int64 v9; // r15
  int v10; // eax
  HLOCAL *v11; // rcx
  unsigned int v12; // eax
  bool v13; // zf
  BOOL v15[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 **v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  struct IIdentityStore *SecuritySet; // [rsp+A8h] [rbp+48h] BYREF
  HLOCAL hMem; // [rsp+B0h] [rbp+50h] BYREF
  struct IPropertyStore *v22; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  Instance = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
               (LPVOID *)&SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IIdentityStore *, _QWORD, _QWORD, _QWORD, BOOL *))SecuritySet->lpVtbl->EnumerateIdentities)(
                 SecuritySet,
                 a1,
                 0LL,
                 0LL,
                 v15);
    if ( Instance >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v8 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             (__int64)&v16,
             2uLL);
      v9 = v17;
      Instance = v8;
      if ( v8 >= 0 )
      {
        do
        {
          Instance = NextObject<IPropertyStore>(*(__int64 *)v15, &v22);
          if ( Instance )
            break;
          Instance = _GetConnectedSidFromPropertyStore(v22, SecuritySet, (unsigned __int16 **)&hMem);
          if ( Instance >= 0 )
          {
            Instance = 0;
            if ( v9 != v19
              || (v10 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                          (__int64)&v16,
                          v9 + 1),
                  v9 = v17,
                  Instance = v10,
                  v10 >= 0) )
            {
              v17 = ++v9;
              v11 = (HLOCAL *)&v16[v9 - 1];
              if ( v11 )
                *v11 = hMem;
            }
            if ( Instance < 0 )
              LocalFree_0(hMem);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v22->lpVtbl->Release)(v22);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
        {
          *a2 = v16;
          v12 = v9;
          v13 = v9 == 0;
          v16 = 0LL;
          v9 = 0LL;
          v17 = 0LL;
          Instance = v13;
          v19 = 0LL;
          *a3 = v12;
        }
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 16LL))(*(_QWORD *)v15);
      if ( v9 )
      {
        do
          CTContainer_PolicyLocalMem::DestroyMem(v16[v3++]);
        while ( v3 < v9 );
      }
      CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&v16);
      CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)&v16);
    }
    ((void (__fastcall *)(struct IIdentityStore *))SecuritySet->lpVtbl->Release)(SecuritySet);
  }
  return (unsigned int)Instance;
}

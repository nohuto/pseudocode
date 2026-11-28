/*
 * XREFs of ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1802F3E14
 * Callers:
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1802EF8E4 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ @ 0x18038F030 (-_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ.c)
 *     ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x1803B30E4 (-Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180036D00 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008DFD0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x1802EEC40 (--$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1802F3C34 (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall _GetConnectedSids(unsigned int a1, unsigned __int16 ***a2, unsigned int *a3)
{
  unsigned __int64 v3; // rbx
  int Instance; // edi
  int v8; // eax
  unsigned __int64 v9; // rsi
  int v10; // eax
  HLOCAL *v11; // rcx
  unsigned int v12; // eax
  bool v13; // zf
  struct IIdentityStore *ppv; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 **v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  __int64 v22; // [rsp+68h] [rbp-18h]

  v3 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  Instance = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IIdentityStore *, _QWORD, _QWORD, _QWORD, __int64 *))ppv->lpVtbl->EnumerateIdentities)(
                 ppv,
                 a1,
                 0LL,
                 0LL,
                 &v18);
    if ( Instance >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v8 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
             (__int64)&v19,
             2uLL);
      v9 = v20;
      Instance = v8;
      if ( v8 >= 0 )
      {
        do
        {
          Instance = NextObject<IPropertyStore>(v18, &v17);
          if ( Instance )
            break;
          Instance = _GetConnectedSidFromPropertyStore(v17, ppv, (unsigned __int16 **)&hMem);
          if ( Instance >= 0 )
          {
            Instance = 0;
            if ( v9 != v22
              || (v10 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                          (__int64)&v19,
                          v9 + 1),
                  v9 = v20,
                  Instance = v10,
                  v10 >= 0) )
            {
              v20 = ++v9;
              v11 = (HLOCAL *)&v19[v9 - 1];
              if ( v11 )
                *v11 = hMem;
            }
            if ( Instance < 0 )
              LocalFree(hMem);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v17->lpVtbl->Release)(v17);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
        {
          *a2 = v19;
          v12 = v9;
          v13 = v9 == 0;
          v19 = 0LL;
          v9 = 0LL;
          v20 = 0LL;
          Instance = v13;
          v22 = 0LL;
          *a3 = v12;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      if ( v9 )
      {
        do
          CTContainer_PolicyLocalMem::DestroyMem(v19[v3++]);
        while ( v3 < v9 );
      }
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v19);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v19);
    }
    ((void (__fastcall *)(struct IIdentityStore *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}

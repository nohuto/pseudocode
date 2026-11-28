/*
 * XREFs of ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1803F46B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803F2EA8 (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1803F2FB4 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1803F3198 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1803F36CC (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1803F371C (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1803F38C4 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180595FA0 (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeListWithEntries(CAppListHelper *this)
{
  CAppListHelper *v1; // rsi
  unsigned int v2; // r15d
  void *v3; // rbx
  HWND v4; // rdx
  __int64 v5; // rcx
  char v6; // r13
  unsigned int v7; // r12d
  __int64 v8; // r14
  const unsigned __int16 *v9; // r8
  unsigned __int64 v10; // r9
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v11; // rax
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  int inserted; // eax
  unsigned __int16 *v16; // rcx
  void *v17; // rdi
  ITEMIDLIST *v18; // rbx
  unsigned int *v20; // [rsp+20h] [rbp-48h]
  unsigned __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v22; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int64 v23[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int16 *v25; // [rsp+B8h] [rbp+50h] BYREF
  struct IShellFolder *v26; // [rsp+C0h] [rbp+58h] BYREF
  void *ppv; // [rsp+C8h] [rbp+60h] BYREF

  v1 = this;
  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)v1 + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v3 = ppv;
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v20 = (unsigned int *)&v26;
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)v3 + 24LL))(
             v3,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046) >= 0 )
      {
        v6 = 1;
        v7 = 0;
        do
        {
          if ( v7 >= *((_DWORD *)v1 + 12) )
            break;
          v8 = *((_QWORD *)v1 + 5);
          if ( *(_QWORD *)(v8 + 40LL * v7 + 16) <= 1uLL )
          {
            if ( *(_QWORD *)(v8 + 40LL * v7 + 16) == 1LL
              && (int)ParseDisplayNameChild(v26, v4, 0LL, **(const unsigned __int16 ***)(v8 + 40LL * v7 + 8), v20, &v22) >= 0 )
            {
              v18 = (ITEMIDLIST *)v22;
              if ( CAppListHelper::PostMessageW(v1, 0x40Au, 0LL, (LPARAM)v22) )
              {
                v18 = 0LL;
                v22 = 0LL;
              }
              else
              {
                v6 = 0;
              }
              ILFree(v18);
            }
          }
          else
          {
            v9 = *(const unsigned __int16 **)(v8 + 40LL * v7);
            v10 = -1LL;
            do
              ++v10;
            while ( v9[v10] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                        v5,
                        (__int64)v4,
                        v9,
                        v10,
                        (__int64)v20,
                        (unsigned __int16 **)&v21) >= 0 )
            {
              v11 = (CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)operator new(
                                                                            0x20uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
              v12 = v11;
              if ( v11 )
              {
                memset_0(v11, 0, 0x20uLL);
                *(_QWORD *)v12 = 0LL;
                *((_QWORD *)v12 + 1) = 0LL;
                *((_QWORD *)v12 + 2) = 0LL;
                *((_QWORD *)v12 + 3) = 0LL;
              }
              else
              {
                v12 = 0LL;
              }
              if ( v12 )
              {
                v13 = 0LL;
                if ( *(_QWORD *)(v8 + 40LL * v7 + 16) )
                {
                  do
                  {
                    if ( (int)GetAppDisplayNameFromAppId(*(PCWSTR *)(*(_QWORD *)(v8 + 40LL * v7 + 8) + 8 * v13), &v25) >= 0 )
                    {
                      CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
                        v12,
                        v14,
                        (PCNZWCH *)&v25,
                        v23);
                      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                                   v12,
                                   &v25,
                                   v23[0]);
                      v16 = v25;
                      if ( inserted >= 0 )
                        v16 = 0LL;
                      v25 = v16;
                      CoTaskMemFree(v16);
                    }
                    v13 = ++v2;
                  }
                  while ( (unsigned __int64)v2 < *(_QWORD *)(v8 + 40LL * v7 + 16) );
                  v1 = this;
                }
                v17 = (void *)v21;
                v2 = 0;
                if ( CAppListHelper::PostMessageW(v1, 0x40Eu, v21, (LPARAM)v12) )
                {
                  v17 = 0LL;
                  v21 = 0LL;
                }
                else
                {
                  v6 = 0;
                  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(v12);
                }
              }
              else
              {
                v17 = (void *)v21;
              }
              CoTaskMemFree(v17);
            }
          }
          ++v7;
        }
        while ( v6 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
  CAppListHelper::PostMessageW(v1, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release(v1);
  return 0LL;
}

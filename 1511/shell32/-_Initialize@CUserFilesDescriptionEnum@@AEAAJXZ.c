/*
 * XREFs of ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x18038F17C
 * Callers:
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x18038BFD0 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180008994 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18038F480 (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::_Initialize(CUserFilesDescriptionEnum *this)
{
  int Instance; // esi
  int v3; // eax
  int *v4; // r15
  int v5; // eax
  __int64 v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  __int64 v9; // rcx
  unsigned __int16 v10; // dx
  struct IHomeGroupStatus *v12; // [rsp+30h] [rbp-30h] BYREF
  BOOL ppv[2]; // [rsp+38h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-20h] BYREF
  char v15[8]; // [rsp+48h] [rbp-18h] BYREF

  Instance = 0;
  if ( !*((_DWORD *)this + 5) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0xCFu, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
    *((_DWORD *)this + 5) = 1;
    Instance = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                 (__int64)this + 32,
                 5uLL);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_PublicationServices,
                   0LL,
                   1u,
                   &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD, _DWORD, char *))(**(_QWORD **)SecuritySet
                                                                                                + 40LL))(
               *(_QWORD *)SecuritySet,
               L"ShellPublishing",
               0LL,
               0LL,
               0,
               (char *)this + 24);
        Instance = v3;
        if ( v3 < 0 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
          {
            goto LABEL_37;
          }
          v10 = 213;
        }
        else
        {
          v4 = (int *)((char *)this + 12);
          v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 3) + 24LL))(
                 *((_QWORD *)this + 3),
                 (char *)this + 12);
          Instance = v3;
          if ( v3 >= 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                0xD0u,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                *v4);
            }
            if ( !*v4
              || CoCreateInstance(
                   &CLSID_HomeGroupCollection,
                   0LL,
                   1u,
                   &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391,
                   (LPVOID *)ppv) < 0 )
            {
              goto LABEL_37;
            }
            if ( (*(int (__fastcall **)(_QWORD, GUID *, struct IHomeGroupStatus **))(**(_QWORD **)ppv + 48LL))(
                   *(_QWORD *)ppv,
                   &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                   &v12) < 0 )
              goto LABEL_29;
            if ( (*(int (__fastcall **)(struct IHomeGroupStatus *, char *))(*(_QWORD *)v12 + 24LL))(v12, v15) < 0 )
            {
              v6 = WPP_GLOBAL_Control;
              if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
                || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
              {
                goto LABEL_28;
              }
              v7 = 211;
              v8 = Instance;
            }
            else
            {
              if ( v15[0] >= 0 )
              {
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
                {
                  WPP_SF_(
                    *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                    0xD2u,
                    (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
                }
                goto LABEL_28;
              }
              v5 = CUserFilesDescriptionEnum::_InitializeMembers(this, v12);
              if ( v5 >= 0
                || (v6 = WPP_GLOBAL_Control, (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control)
                || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
              {
LABEL_28:
                (*(void (__fastcall **)(struct IHomeGroupStatus *))(*(_QWORD *)v12 + 16LL))(v12);
LABEL_29:
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 16LL))(*(_QWORD *)ppv);
LABEL_37:
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
                return (unsigned int)Instance;
              }
              v7 = 209;
              v8 = v5;
            }
            WPP_SF_d(*(_QWORD *)(v6 + 96), v7, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, v8);
            goto LABEL_28;
          }
          v9 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) == 0 )
          {
            goto LABEL_37;
          }
          v10 = 212;
        }
        WPP_SF_d(*(_QWORD *)(v9 + 96), v10, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, v3);
        goto LABEL_37;
      }
    }
  }
  return (unsigned int)Instance;
}

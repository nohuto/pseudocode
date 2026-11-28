/*
 * XREFs of ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x1803B70E8
 * Callers:
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x1803B6E24 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18027AEF0 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803AFEA4 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x1803AFFA0 (--$GetBoolean@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803B0018 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ??$_InsertAt@AEBQEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBQEAG_K@Z @ 0x1803B0114 (--$_InsertAt@AEBQEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCase.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::_InitializeMembers(
        CUserFilesDescriptionEnum *this,
        struct IHomeGroupStatus *a2)
{
  int v3; // eax
  int v4; // esi
  unsigned int i; // r14d
  __int64 v6; // rdx
  bool v8; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+60h] [rbp-10h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IHomeGroupStatus *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xCEu,
        (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
        v3);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v14);
    if ( v4 >= 0 )
    {
      for ( i = 0; i < v14; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
               v12,
               i,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v13) >= 0 )
        {
          v10 = v13;
          if ( v13 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
          CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
            &v10,
            (__int64)L"DomainJoined",
            &v8);
          if ( !v8
            && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                      &v10,
                      (__int64)L"ComputerName",
                      (unsigned __int16 **)&pv) >= 0 )
          {
            if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xCCu,
                (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
                (const wchar_t *)pv);
            }
            CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              (_QWORD *)this + 4,
              v6,
              (LPCWCH *)&pv,
              &v11);
            if ( (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * const &>(
                        (_QWORD *)this + 4,
                        &pv,
                        v11) < 0 )
            {
              CoTaskMemFree(pv);
              if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0xCDu,
                  (__int64)&WPP_f952e6a36d6034ebb46a0b4005ab2efd_Traceguids,
                  (const wchar_t *)pv);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v10);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v4;
}

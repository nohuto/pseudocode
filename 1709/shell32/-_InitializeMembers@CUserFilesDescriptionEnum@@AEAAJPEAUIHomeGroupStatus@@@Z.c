/*
 * XREFs of ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18031F560
 * Callers:
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x18031F2A0 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801B9864 (WPP_SF_S.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803187B0 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x1803188A4 (--$GetBoolean@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x180318914 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18031F9D0 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::_InitializeMembers(
        CUserFilesDescriptionEnum *this,
        struct IHomeGroupStatus *a2)
{
  int v3; // eax
  int v4; // edi
  unsigned int i; // r14d
  __int64 v6; // rdx
  void *v7; // rsi
  unsigned __int64 v8; // r12
  _QWORD *v9; // rcx
  bool v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+60h] [rbp-10h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IHomeGroupStatus *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xCEu,
        (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
        v3);
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v17);
    if ( v4 >= 0 )
    {
      for ( i = 0; i < v17; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL))(
               v15,
               i,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v16) >= 0 )
        {
          v12 = v16;
          if ( v16 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
          CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
            &v12,
            (__int64)L"DomainJoined",
            &v11);
          if ( !v11
            && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                      &v12,
                      (__int64)L"ComputerName",
                      (unsigned __int16 **)&pv) >= 0 )
          {
            v7 = pv;
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xCCu,
                (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
                (const wchar_t *)pv);
            }
            CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              (_QWORD *)this + 4,
              v6,
              (LPCWCH *)&pv,
              &v14);
            v8 = v14;
            if ( (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                        (char *)this + 32,
                        v14) < 0 )
            {
              CoTaskMemFree(v7);
              if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0xCDu,
                  (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
                  (const wchar_t *)v7);
              }
            }
            else
            {
              v9 = (_QWORD *)(*((_QWORD *)this + 4) + 8 * v8);
              if ( v9 )
                *v9 = v7;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v12);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18000DBC8
 * Callers:
 *     EnumerateCapableProtocolProgIds @ 0x18000DB64 (EnumerateCapableProtocolProgIds.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegGetStringValueMergeWow64 @ 0x18000DE70 (SHRegGetStringValueMergeWow64.c)
 *     ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z @ 0x18000DEEC (-_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumerateRegisteredProtocolProgIds(
        HKEY a1,
        const unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v12; // rbx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  __int64 v16; // rdx
  LPVOID *v17; // rdx
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  WCHAR String2[40]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v30[264]; // [rsp+D0h] [rbp-30h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  v6 = QuerySourceCreateFromKey(
         a1,
         L"Software\\RegisteredApplications",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v21);
  v7 = v6;
  if ( v6 == -2147024894 )
  {
    v7 = 0;
  }
  else if ( v6 >= 0 )
  {
    v8 = v21;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v22) >= 0 )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      while ( 1 )
      {
        v9 = v22;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, 1LL, &v26) )
          break;
        v10 = v21;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
        v24 = -1LL;
        v25 = -1LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v10 + 32LL))(
               v10,
               0LL,
               v26,
               &v23) >= 0
          && (int)StringCchPrintfW(v30, 0x104uLL, L"%s\\UrlAssociations", v23) >= 0 )
        {
          bIgnoreCase = 39;
          if ( (int)SHRegGetStringValueMergeWow64(a1, v30, a2, String2) >= 0 )
          {
            v12 = 0LL;
            if ( *((_QWORD *)a3 + 1) )
            {
              while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v12), -1, String2, -1, 1) != 2 )
              {
                if ( (unsigned __int64)++v12 >= *((_QWORD *)a3 + 1) )
                  goto LABEL_14;
              }
            }
            else
            {
LABEL_14:
              if ( _QueryAppIsHidden(a1, v23, &v19) >= 0 && !v19 )
              {
                v15 = -1LL;
                do
                  ++v15;
                while ( String2[v15] );
                if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                            v14,
                            v13,
                            (unsigned int)String2,
                            v15,
                            bIgnoreCase,
                            (__int64)&pv) >= 0 )
                {
                  v16 = *((_QWORD *)a3 + 1);
                  if ( v16 == *((_QWORD *)a3 + 3)
                    && (int)CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
                              a3,
                              v16 + 1) < 0 )
                  {
                    CoTaskMemFree(pv);
                  }
                  else
                  {
                    v17 = (LPVOID *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
                    if ( v17 )
                      *v17 = pv;
                  }
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  return v7;
}

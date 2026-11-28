/*
 * XREFs of ?EnumerateRegisteredProtocolProgIds@@YAJPEAUHKEY__@@PEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18006C80C
 * Callers:
 *     EnumerateCapableProtocolProgIds @ 0x1800BBF64 (EnumerateCapableProtocolProgIds.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRegOpenKeyMergeWow64 @ 0x18006CB08 (SHRegOpenKeyMergeWow64.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x1800ABFB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z @ 0x1800CF334 (-_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumerateRegisteredProtocolProgIds(
        HKEY a1,
        LPCWSTR lpValue,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rbx
  void *v9; // rcx
  __int64 v10; // rbx
  LSTATUS ValueW; // eax
  signed int v12; // ebx
  __int64 v14; // rbx
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r9
  __int64 v18; // rdx
  LPVOID *v19; // rdx
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h]
  LPVOID v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  void *v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  LPVOID pv[3]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR String2[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-10h] BYREF

  v23 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
  v6 = QuerySourceCreateFromKey(
         a1,
         L"Software\\RegisteredApplications",
         0LL,
         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v23);
  v7 = v6;
  if ( v6 == -2147024894 )
  {
    v7 = 0;
  }
  else if ( v6 >= 0 )
  {
    v8 = v23;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v24) >= 0 )
    {
      v9 = 0LL;
      v27 = 0LL;
      v26 = 0LL;
      v28 = 0LL;
      while ( 1 )
      {
        v10 = v24;
        if ( v9 )
        {
          CoTaskMemFree(v9);
          v26 = 0LL;
        }
        v27 = -1LL;
        v28 = -1LL;
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &v26) )
          break;
        pv[0] = 0LL;
        pv[1] = (LPVOID)-1LL;
        pv[2] = (LPVOID)-1LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, LPVOID *))(*(_QWORD *)v23 + 32LL))(v23, 0LL, v26, pv) >= 0
          && (int)StringCchPrintfW(SubKey, 260LL, L"%s\\UrlAssociations", pv[0]) >= 0 )
        {
          String2[0] = 0;
          if ( (int)SHRegOpenKeyMergeWow64(a1, SubKey) >= 0 )
          {
            pcbData = 78;
            ValueW = RegGetValueW(hkey, 0LL, lpValue, 2u, 0LL, String2, &pcbData);
            v12 = ValueW;
            if ( ValueW )
            {
              String2[0] = 0;
              if ( ValueW > 0 )
                v12 = (unsigned __int16)ValueW | 0x80070000;
            }
            RegCloseKey(hkey);
            if ( v12 >= 0 )
            {
              v14 = 0LL;
              if ( *((_QWORD *)a3 + 1) )
              {
                while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)a3 + 8 * v14), -1, String2, -1, 1) != 2 )
                {
                  if ( (unsigned __int64)++v14 >= *((_QWORD *)a3 + 1) )
                    goto LABEL_22;
                }
              }
              else
              {
LABEL_22:
                if ( _QueryAppIsHidden(a1, (const unsigned __int16 *)pv[0], &v20) >= 0 && !v20 )
                {
                  v17 = -1LL;
                  do
                    ++v17;
                  while ( String2[v17] );
                  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v16, v15, (unsigned int)String2, v17) >= 0 )
                  {
                    v18 = *((_QWORD *)a3 + 1);
                    if ( v18 == *((_QWORD *)a3 + 3)
                      && (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                                a3,
                                v18 + 1) < 0 )
                    {
                      CoTaskMemFree(v22);
                    }
                    else
                    {
                      v19 = (LPVOID *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
                      if ( v19 )
                        *v19 = v22;
                    }
                  }
                }
              }
            }
          }
        }
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        v9 = v26;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
  return v7;
}

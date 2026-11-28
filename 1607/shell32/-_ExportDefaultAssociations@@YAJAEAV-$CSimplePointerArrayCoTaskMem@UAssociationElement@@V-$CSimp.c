/*
 * XREFs of ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1804052AC
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x180403E34 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7B20 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     AssocCreateElement @ 0x1800D5D80 (AssocCreateElement.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EEBFC (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1802F39E0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1804056C8 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _ExportDefaultAssociations(_QWORD *a1)
{
  int v2; // edi
  int v3; // ebx
  LPCWSTR *v4; // rsi
  LSTATUS v5; // eax
  DWORD v6; // r13d
  LSTATUS v7; // eax
  void *v8; // rcx
  void *v9; // rbx
  char *v10; // rsi
  _WORD *v11; // r15
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rdx
  char **v16; // rdx
  int v18; // [rsp+48h] [rbp-C0h]
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR *v20; // [rsp+58h] [rbp-B0h]
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h] BYREF
  void *ppv; // [rsp+70h] [rbp-98h] BYREF
  DWORD cchClass[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v26; // [rsp+88h] [rbp-80h] BYREF
  __int64 v27; // [rsp+90h] [rbp-78h]
  __int64 v28; // [rsp+98h] [rbp-70h]
  unsigned __int16 *v29; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  WCHAR Name[264]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Class[264]; // [rsp+2C8h] [rbp+1C0h] BYREF

  v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         (__int64)a1,
         2uLL);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v3 = 0;
    v2 = CApplicationAssociationRegistration::CreateInstance(&GUID_1c5c9d10_1225_4c97_8c51_98e1b6f0d4e0, &ppv);
    v18 = 0;
    if ( v2 >= 0 )
    {
      v4 = (LPCWSTR *)&unk_1805D8DD0;
      v20 = (LPCWSTR *)&unk_1805D8DD0;
      do
      {
        if ( (unsigned __int64)v3 >= 2 )
          break;
        v5 = RegOpenKeyExW(HKEY_CURRENT_USER, *(v4 - 1), 0, 0x20019u, &hKey);
        v2 = v5;
        if ( v5 > 0 )
          v2 = (unsigned __int16)v5 | 0x80070000;
        if ( v2 == -2147024894 || v2 == -2147024891 )
        {
          v2 = 0;
        }
        else if ( v2 >= 0 )
        {
          v6 = 0;
          do
          {
            cchClass[1] = 260;
            cchClass[0] = 260;
            v7 = RegEnumKeyExW(hKey, v6, Name, &cchClass[1], 0LL, Class, cchClass, 0LL);
            v2 = v7;
            if ( v7 > 0 )
              v2 = (unsigned __int16)v7 | 0x80070000;
            ++v6;
            if ( v2 < 0 )
              break;
            v2 = CTCoAllocPolicy::Alloc(v8, 1, 0x76CuLL, &pv);
            if ( v2 < 0 )
            {
              v10 = (char *)pv;
            }
            else
            {
              v9 = ppv;
              v26 = 0LL;
              v27 = 0LL;
              v28 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
              v27 = -1LL;
              v28 = -1LL;
              if ( (*(int (__fastcall **)(void *, WCHAR *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)v9 + 72LL))(
                     v9,
                     Name,
                     *(unsigned int *)v4,
                     2LL,
                     &v26) < 0
                || _IsGeneratedProgId(v26) )
              {
                v10 = (char *)pv;
              }
              else
              {
                v10 = (char *)pv;
                v2 = StringCchCopyW((char *)pv, 260LL, (char *)Name);
                if ( v2 >= 0 )
                {
                  v11 = v10 + 1040;
                  v12 = StringCchCopyW(v10 + 1040, 39LL, (char *)v26);
                  v2 = v12;
                  if ( v12 < 0 )
                  {
                    if ( v12 == -2147024774 )
                    {
                      *v11 = 0;
                      v2 = 0;
                    }
                  }
                  else
                  {
                    *((_WORD *)v10 + 260) = 0;
                    v22 = 0LL;
                    v25 = 0LL;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
                    v2 = AssocCreateElement(
                           &CLSID_AssocProgidElement,
                           (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                           &v22);
                    if ( v2 >= 0 )
                    {
                      v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v22 + 32LL))(v22, v26);
                      v2 = v13;
                      if ( v13 < 0 )
                      {
                        if ( v13 == -2147023741 )
                        {
                          *v11 = 0;
                          v2 = 0;
                        }
                      }
                      else
                      {
                        v2 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v22, &v25);
                        if ( v2 >= 0 )
                        {
                          v29 = 0LL;
                          v30 = 0LL;
                          v31 = 0LL;
                          v14 = v25;
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
                          v30 = -1LL;
                          v31 = -1LL;
                          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v14 + 24LL))(
                                 v14,
                                 35061768LL,
                                 0LL,
                                 &v29) >= 0 )
                            v2 = StringCchCopyW(v10 + 520, 260LL, (char *)v29);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
                  }
                  if ( v2 >= 0 && *v11 )
                  {
                    v15 = a1[1];
                    v2 = 0;
                    if ( v15 != a1[3]
                      || (v2 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                 (__int64)a1,
                                 v15 + 1),
                          v2 >= 0) )
                    {
                      v16 = (char **)(*a1 + 8 * a1[1]++);
                      if ( v16 )
                        *v16 = v10;
                    }
                    if ( v2 >= 0 )
                      v10 = 0LL;
                    pv = v10;
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            }
            CoTaskMemFree(v10);
            v4 = v20;
          }
          while ( v2 >= 0 );
          if ( v2 == -2147024637 )
            v2 = 0;
          RegCloseKey(hKey);
          v3 = v18;
        }
        ++v3;
        v4 += 2;
        v18 = v3;
        v20 = v4;
      }
      while ( v2 >= 0 );
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v2;
}

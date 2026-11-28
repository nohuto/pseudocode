/*
 * XREFs of ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803E03AC
 * Callers:
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803DF604 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x1800817E0 (AssocCreateElement.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF53C (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E09B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028A178 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802A8074 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803E082C (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1803FE374 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall _ExportDefaultAssociations(_QWORD *a1)
{
  int Element; // esi
  int v3; // edi
  LPCWSTR *v4; // r14
  LSTATUS v5; // eax
  DWORD v6; // ebx
  LSTATUS v7; // eax
  void *v8; // rcx
  void *v9; // rdi
  char *v10; // r14
  _WORD *v11; // r12
  int v12; // eax
  __int64 *v13; // rax
  int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // rdx
  char **v17; // rdx
  int v19; // [rsp+48h] [rbp-C0h]
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h]
  LPCWSTR *v22; // [rsp+60h] [rbp-A8h]
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  void *ppv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+80h] [rbp-88h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h] BYREF
  DWORD cchClass; // [rsp+90h] [rbp-78h] BYREF
  BOOL SecuritySet[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-68h]
  __int64 v31; // [rsp+A8h] [rbp-60h]
  unsigned __int16 *v32; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-48h]
  WCHAR Name[264]; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR Class[264]; // [rsp+2D8h] [rbp+1D0h] BYREF

  Element = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
              a1,
              2LL);
  if ( Element >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
    v19 = 0;
    Element = CApplicationAssociationRegistration::CreateInstance(&GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77, &ppv);
    v3 = 0;
    if ( Element >= 0 )
    {
      v4 = (LPCWSTR *)&unk_180693D68;
      v22 = (LPCWSTR *)&unk_180693D68;
      do
      {
        if ( (unsigned __int64)v3 >= 2 )
          break;
        v5 = RegOpenKeyExW(HKEY_CURRENT_USER, *(v4 - 1), 0, 0x20019u, &hKey);
        Element = v5;
        if ( v5 > 0 )
          Element = (unsigned __int16)v5 | 0x80070000;
        if ( Element == -2147024894 || Element == -2147024891 )
        {
          Element = 0;
        }
        else if ( Element >= 0 )
        {
          v6 = 0;
          do
          {
            cchName = 260;
            cchClass = 260;
            v7 = RegEnumKeyExW(hKey, v6, Name, &cchName, 0LL, Class, &cchClass, 0LL);
            Element = v7;
            if ( v7 > 0 )
              Element = (unsigned __int16)v7 | 0x80070000;
            LODWORD(v21) = ++v6;
            if ( Element < 0 )
              break;
            Element = CTCoAllocPolicy::Alloc(v8, 1, 0x76CuLL, &pv);
            if ( Element < 0 )
            {
              v10 = (char *)pv;
            }
            else
            {
              v9 = ppv;
              *(_QWORD *)SecuritySet = 0LL;
              v30 = 0LL;
              v31 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)SecuritySet);
              v30 = -1LL;
              v31 = -1LL;
              if ( (*(int (__fastcall **)(void *, WCHAR *, _QWORD, __int64, BOOL *))(*(_QWORD *)v9 + 72LL))(
                     v9,
                     Name,
                     *(unsigned int *)v4,
                     2LL,
                     SecuritySet) < 0
                || _IsGeneratedProgId(*(const unsigned __int16 **)SecuritySet) )
              {
                v10 = (char *)pv;
              }
              else
              {
                v10 = (char *)pv;
                Element = StringCchCopyW((char *)pv, 260LL, (char *)Name);
                if ( Element >= 0 )
                {
                  v11 = v10 + 1040;
                  v12 = StringCchCopyW(v10 + 1040, 39LL, *(char **)SecuritySet);
                  Element = v12;
                  if ( v12 < 0 )
                  {
                    if ( v12 == -2147024774 )
                    {
                      *v11 = 0;
                      Element = 0;
                    }
                  }
                  else
                  {
                    *((_WORD *)v10 + 260) = 0;
                    v25 = 0LL;
                    v27 = 0LL;
                    v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IEnterpriseDropTarget>>(&v25);
                    Element = AssocCreateElement(
                                &CLSID_AssocProgidElement,
                                (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                                v13);
                    if ( Element >= 0 )
                    {
                      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 32LL))(
                              v25,
                              *(_QWORD *)SecuritySet);
                      Element = v14;
                      if ( v14 < 0 )
                      {
                        if ( v14 == -2147023741 )
                        {
                          *v11 = 0;
                          Element = 0;
                        }
                      }
                      else
                      {
                        Element = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v25, &v27);
                        if ( Element >= 0 )
                        {
                          v15 = v27;
                          v32 = 0LL;
                          v33 = 0LL;
                          v34 = 0LL;
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                          v33 = -1LL;
                          v34 = -1LL;
                          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v15 + 24LL))(
                                 v15,
                                 35061768LL,
                                 0LL,
                                 &v32) >= 0 )
                            Element = StringCchCopyW(v10 + 520, 260LL, (char *)v32);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v27);
                    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v25);
                  }
                  if ( Element >= 0 && *v11 )
                  {
                    v16 = a1[1];
                    Element = 0;
                    if ( v16 != a1[3]
                      || (Element = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                      a1,
                                      v16 + 1),
                          Element >= 0) )
                    {
                      v17 = (char **)(*a1 + 8 * a1[1]++);
                      if ( v17 )
                        *v17 = v10;
                    }
                    if ( Element >= 0 )
                      v10 = 0LL;
                    pv = v10;
                  }
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)SecuritySet);
              v6 = v21;
            }
            CoTaskMemFree(v10);
            v4 = v22;
          }
          while ( Element >= 0 );
          if ( Element == -2147024637 )
            Element = 0;
          RegCloseKey(hKey);
          v3 = v19;
        }
        ++v3;
        v4 += 2;
        v19 = v3;
        v22 = v4;
      }
      while ( Element >= 0 );
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)Element;
}

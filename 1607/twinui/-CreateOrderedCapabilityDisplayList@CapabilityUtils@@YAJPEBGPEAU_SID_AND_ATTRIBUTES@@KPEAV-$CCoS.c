/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1804CFD18
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1805B556C (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1803F2FB4 (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x180400EEC (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x1804CF90C (--$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEA.c)
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x1804CF9C0 (--$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEAUCapab.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x1804D00E0 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x1804D01D4 (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x1804D02DC (-GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INF.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1804D07DC (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x1804D0B78 (-IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z.c)
 */

__int64 __fastcall CapabilityUtils::CreateOrderedCapabilityDisplayList(
        LPCWSTR StringSid,
        CapabilityUtils **a2,
        unsigned int a3,
        __int64 *a4)
{
  CapabilityUtils **v6; // rsi
  void *v8; // rdx
  int Instance; // ebx
  int v10; // r14d
  __int64 v11; // r13
  CapabilityUtils *v12; // rcx
  unsigned __int16 **v13; // r8
  bool *v14; // r9
  const WCHAR *v15; // rdi
  bool *v16; // r9
  void *p_lpSubKey; // rcx
  const unsigned __int16 *v18; // r8
  CapabilityUtils::CapabilityDisplayData *v19; // rax
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v20; // r8
  CapabilityUtils::CapabilityDisplayData *v21; // rbx
  void *v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned __int16 *v26; // rbx
  CapabilityUtils *v27; // rdx
  CapabilityUtils::CapabilityDisplayData *v28; // rax
  struct CapabilityUtils::_CAPABILITY_DISPLAY_INFO **v29; // r8
  CapabilityUtils::CapabilityDisplayData *v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rdx
  unsigned __int16 **ppv; // [rsp+28h] [rbp-49h]
  unsigned int v35; // [rsp+38h] [rbp-39h] BYREF
  CapabilityUtils::CapabilityDisplayData *v36; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v37[2]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v38; // [rsp+50h] [rbp-21h]
  __int64 v39; // [rsp+58h] [rbp-19h]
  unsigned __int16 *v40; // [rsp+60h] [rbp-11h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp-9h] BYREF
  __int64 v42; // [rsp+70h] [rbp-1h]
  __int64 v43; // [rsp+78h] [rbp+7h]
  __int64 v44; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 v45; // [rsp+88h] [rbp+17h] BYREF
  __int64 v46; // [rsp+90h] [rbp+1Fh] BYREF
  unsigned __int64 v47; // [rsp+98h] [rbp+27h] BYREF
  __int64 v48; // [rsp+A0h] [rbp+2Fh] BYREF
  unsigned int v49; // [rsp+E0h] [rbp+6Fh] BYREF

  v6 = a2;
  if ( a2 && StringSid && a4 )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    Instance = CoCreateInstance(
                 &GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
                 0LL,
                 1u,
                 &GUID_95903d88_b56c_4230_8278_941a59bd4335,
                 (LPVOID *)&v40);
    if ( Instance >= 0 )
    {
      v10 = 23;
      if ( a3 )
      {
        v11 = a3;
        while ( 1 )
        {
          if ( !(unsigned int)CapabilityUtils::IsDeviceCapabilitySid(*v6, v8) )
          {
            v26 = v40;
            *(_QWORD *)v37 = 0LL;
            v38 = 0LL;
            v39 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
            v27 = *v6;
            v38 = -1LL;
            v39 = -1LL;
            Instance = (*(__int64 (__fastcall **)(unsigned __int16 *, CapabilityUtils *, unsigned int *))(*(_QWORD *)v26 + 56LL))(
                         v26,
                         v27,
                         v37);
            if ( Instance >= 0 )
            {
              v28 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                                0x20uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
              v30 = v28;
              if ( v28 )
              {
                memset_0(v28, 0, 0x20uLL);
                *(_QWORD *)v30 = 0LL;
                *((_QWORD *)v30 + 1) = 0LL;
                *((_QWORD *)v30 + 2) = 0LL;
              }
              else
              {
                v30 = 0LL;
              }
              v36 = v30;
              if ( v30 )
              {
                v31 = *(_QWORD *)v37;
                *(_QWORD *)v37 = 0LL;
                v39 = 0LL;
                v38 = 0LL;
                if ( *(_QWORD *)v30 )
                  CoTaskMemFree(*(LPVOID *)v30);
                *(_QWORD *)v30 = v31;
                *((_QWORD *)v30 + 2) = -1LL;
                *((_QWORD *)v30 + 1) = -1LL;
                if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v46, v29) < 0 )
                  *((_DWORD *)v30 + 6) = v10++;
                else
                  *((_DWORD *)v30 + 6) = *(_DWORD *)(v46 + 8);
                CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                  a4,
                  v32,
                  (__int64)&v36,
                  &v47);
                Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                             a4,
                             &v36,
                             v47);
                if ( Instance < 0 && v36 )
                  CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v36);
              }
              else
              {
                Instance = -2147024882;
              }
            }
            p_lpSubKey = v37;
            goto LABEL_46;
          }
          lpSubKey = 0LL;
          v42 = 0LL;
          v43 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
          v12 = *v6;
          v42 = -1LL;
          v43 = -1LL;
          Instance = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(v12, &lpSubKey, v13);
          if ( Instance >= 0 )
          {
            v15 = lpSubKey;
            Instance = CapabilityUtils::DoesClassHaveProperty(
                         lpSubKey,
                         (const unsigned __int16 *)2,
                         (unsigned int)&v49,
                         v14);
            if ( !(_BYTE)v49 )
              break;
          }
LABEL_10:
          p_lpSubKey = &lpSubKey;
LABEL_46:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_lpSubKey);
          v6 += 2;
          if ( !--v11 )
            goto LABEL_47;
        }
        *(_QWORD *)v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        Instance = CapabilityUtils::DoesClassHaveProperty(v15, (const unsigned __int16 *)1, (unsigned int)&v35, v16);
        if ( Instance >= 0 )
        {
          if ( (_BYTE)v35 )
          {
            Instance = -2147467259;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
            v38 = -1LL;
            v39 = -1LL;
            Instance = CapabilityUtils::GetDeviceClassFriendlyName(v15, StringSid, v18, (unsigned int)v37, ppv);
            if ( Instance >= 0 )
            {
              v19 = (CapabilityUtils::CapabilityDisplayData *)operator new(
                                                                0x20uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
              v21 = v19;
              if ( v19 )
              {
                memset_0(v19, 0, 0x20uLL);
                *(_QWORD *)v21 = 0LL;
                *((_QWORD *)v21 + 1) = 0LL;
                *((_QWORD *)v21 + 2) = 0LL;
              }
              else
              {
                v21 = 0LL;
              }
              v36 = v21;
              if ( v21 )
              {
                v22 = *(void **)v21;
                v23 = *(_QWORD *)v37;
                *(_QWORD *)v37 = 0LL;
                v39 = 0LL;
                v38 = 0LL;
                if ( v22 )
                  CoTaskMemFree(v22);
                *(_QWORD *)v21 = v23;
                *((_QWORD *)v21 + 2) = -1LL;
                *((_QWORD *)v21 + 1) = -1LL;
                if ( (int)CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(*v6, &v44, v20) < 0 )
                  *((_DWORD *)v21 + 6) = v10++;
                else
                  *((_DWORD *)v21 + 6) = *(_DWORD *)(v44 + 8);
                if ( (unsigned int)CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                                     a4,
                                     v24,
                                     (LPCWCH **)&v36,
                                     &v48) == -2147319765 )
                {
                  CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                    a4,
                    v25,
                    (__int64)&v36,
                    &v45);
                  Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                               a4,
                               &v36,
                               v45);
                  if ( Instance >= 0 )
                    goto LABEL_30;
                }
                else
                {
                  Instance = -2147467259;
                }
                if ( v36 )
                  CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'(v36);
                goto LABEL_30;
              }
              Instance = -2147024882;
            }
          }
        }
LABEL_30:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v37);
        goto LABEL_10;
      }
    }
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}

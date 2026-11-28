/*
 * XREFs of ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1803B2834
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1804B1630 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1801FC2BC (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x1803B23D8 (--$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEA.c)
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x1803B2480 (--$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PEAUCapab.c)
 *     ??_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z @ 0x1803B254C (--_GCapabilityDisplayData@CapabilityUtils@@QEAAPEAXI@Z.c)
 *     ?DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z @ 0x1803B2BF4 (-DeviceInterfaceClassGuidFromCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAG@Z.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x1803B2CE4 (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INFO@1@@Z @ 0x1803B2DE4 (-GetCapabilityDisplayInfoForCapabilitySid@CapabilityUtils@@YAJPEAXPEAPEAU_CAPABILITY_DISPLAY_INF.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803B333C (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z @ 0x1803B372C (-IsDeviceCapabilitySid@CapabilityUtils@@YAHPEAX@Z.c)
 */

__int64 __fastcall CapabilityUtils::CreateOrderedCapabilityDisplayList(
        const wchar_t *pszPackageSid,
        _SID_AND_ATTRIBUTES *rgCapabilities,
        unsigned int cCapabilities,
        CCoSimpleArray<CapabilityUtils::CapabilityDisplayData *,4294967294,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *> > *pCapabilityList)
{
  _SID_AND_ATTRIBUTES *v6; // rsi
  int Instance; // ebx
  int v9; // r14d
  __int64 v10; // r13
  void *v11; // rcx
  const wchar_t *v12; // rdi
  unsigned __int64 *p_cchStringData; // rcx
  unsigned int v14; // r8d
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rbx
  void *v17; // rcx
  unsigned __int64 v18; // rdi
  const CapabilityUtils::CapabilityDisplayStringCompareHelper *v19; // rdx
  const CapabilityUtils::CapabilityDisplayDataCompareHelper *v20; // rdx
  wchar_t *pszStringData; // rbx
  void *Sid; // rdx
  unsigned __int64 *v23; // rax
  unsigned __int64 *v24; // rbx
  unsigned __int64 cchStringData; // rdi
  const CapabilityUtils::CapabilityDisplayDataCompareHelper *v26; // rdx
  CapabilityUtils::CapabilityDisplayData *pCapabilityDisplayData; // [rsp+38h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IAppxFactoryInternal> spAppxFactory; // [rsp+58h] [rbp-19h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszGuid; // [rsp+60h] [rbp-11h] BYREF
  CapabilityUtils::_CAPABILITY_DISPLAY_INFO *pCapabilityDisplayInfo; // [rsp+78h] [rbp+7h]
  CapabilityUtils::_CAPABILITY_DISPLAY_INFO *ppCapabilityDisplayInfo; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 iElem; // [rsp+88h] [rbp+17h] BYREF
  CapabilityUtils::_CAPABILITY_DISPLAY_INFO *v35; // [rsp+90h] [rbp+1Fh] BYREF
  unsigned __int64 iDuplicate; // [rsp+98h] [rbp+27h] BYREF
  unsigned __int64 tcompare; // [rsp+A0h] [rbp+2Fh] BYREF
  bool fSensitiveGUID; // [rsp+E0h] [rbp+6Fh] BYREF

  v6 = rgCapabilities;
  if ( rgCapabilities && pszPackageSid && pCapabilityList )
  {
    spszGuid._pszStringData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszGuid);
    Instance = CoCreateInstance(
                 &GUID_341301ba_111c_408d_a8e3_14d1ddc62a6f,
                 0LL,
                 1u,
                 &GUID_95903d88_b56c_4230_8278_941a59bd4335,
                 (LPVOID *)&spszGuid._pszStringData);
    if ( Instance >= 0 )
    {
      v9 = 23;
      if ( cCapabilities )
      {
        v10 = cCapabilities;
        while ( 1 )
        {
          if ( !CapabilityUtils::IsDeviceCapabilitySid(v6->Sid) )
          {
            pszStringData = spszGuid._pszStringData;
            spszDisplayName._cchStringData = 0LL;
            spszDisplayName._cchStringDataCapacity = 0LL;
            spAppxFactory.ptr_ = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData);
            Sid = v6->Sid;
            spszDisplayName._cchStringDataCapacity = -1LL;
            spAppxFactory.ptr_ = (IAppxFactoryInternal *)-1LL;
            Instance = (*(__int64 (__fastcall **)(wchar_t *, void *, unsigned __int64 *))(*(_QWORD *)pszStringData + 56LL))(
                         pszStringData,
                         Sid,
                         &spszDisplayName._cchStringData);
            if ( Instance >= 0 )
            {
              v23 = (unsigned __int64 *)operator new(0x20uLL, &std::nothrow);
              v24 = v23;
              if ( v23 )
              {
                memset_0(v23, 0, 0x20uLL);
                *v24 = 0LL;
                v24[1] = 0LL;
                v24[2] = 0LL;
              }
              else
              {
                v24 = 0LL;
              }
              spszDisplayName._pszStringData = (wchar_t *)v24;
              if ( v24 )
              {
                cchStringData = spszDisplayName._cchStringData;
                spszDisplayName._cchStringData = 0LL;
                spAppxFactory.ptr_ = 0LL;
                spszDisplayName._cchStringDataCapacity = 0LL;
                if ( *v24 )
                  CoTaskMemFree((LPVOID)*v24);
                *v24 = cchStringData;
                v24[2] = -1LL;
                v24[1] = -1LL;
                if ( CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v6->Sid, &v35) < 0 )
                  *((_DWORD *)v24 + 6) = v9++;
                else
                  *((_DWORD *)v24 + 6) = v35->dwDisplayOrder;
                CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                  pCapabilityList,
                  v26,
                  (CapabilityUtils::CapabilityDisplayData *const *)&spszDisplayName,
                  &iDuplicate);
                Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                             (CTSimpleArray<CPlayToCharmSessionState *,4294967294,CTPolicyCoTaskMem<CPlayToCharmSessionState *>,CPlayToCharmSessionStateCompareHelper,CSimpleArrayStandardMergeHelper<CPlayToCharmSessionState *> > *)pCapabilityList,
                             (CPlayToCharmSessionState **)&spszDisplayName,
                             iDuplicate);
                if ( Instance < 0 && spszDisplayName._pszStringData )
                  CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'((CapabilityUtils::CapabilityDisplayData *)spszDisplayName._pszStringData);
              }
              else
              {
                Instance = -2147024882;
              }
            }
            p_cchStringData = &spszDisplayName._cchStringData;
            goto LABEL_46;
          }
          spszGuid._cchStringData = 0LL;
          spszGuid._cchStringDataCapacity = 0LL;
          pCapabilityDisplayInfo = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszGuid._cchStringData);
          v11 = v6->Sid;
          spszGuid._cchStringDataCapacity = -1LL;
          pCapabilityDisplayInfo = (CapabilityUtils::_CAPABILITY_DISPLAY_INFO *)-1LL;
          Instance = CapabilityUtils::DeviceInterfaceClassGuidFromCapabilitySid(
                       v11,
                       (wchar_t **)&spszGuid._cchStringData);
          if ( Instance >= 0 )
          {
            v12 = (const wchar_t *)spszGuid._cchStringData;
            Instance = CapabilityUtils::DoesClassHaveProperty(
                         (const wchar_t *)spszGuid._cchStringData,
                         2u,
                         &fSensitiveGUID);
            if ( !fSensitiveGUID )
              break;
          }
LABEL_10:
          p_cchStringData = &spszGuid._cchStringData;
LABEL_46:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)p_cchStringData);
          ++v6;
          if ( !--v10 )
            goto LABEL_47;
        }
        spszDisplayName._cchStringData = 0LL;
        spszDisplayName._cchStringDataCapacity = 0LL;
        spAppxFactory.ptr_ = 0LL;
        Instance = CapabilityUtils::DoesClassHaveProperty(v12, 1u, (bool *)&pCapabilityDisplayData);
        if ( Instance >= 0 )
        {
          if ( (_BYTE)pCapabilityDisplayData )
          {
            Instance = -2147467259;
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData);
            spszDisplayName._cchStringDataCapacity = -1LL;
            spAppxFactory.ptr_ = (IAppxFactoryInternal *)-1LL;
            Instance = CapabilityUtils::GetDeviceClassFriendlyName(
                         v12,
                         pszPackageSid,
                         v14,
                         (wchar_t **)&spszDisplayName._cchStringData);
            if ( Instance >= 0 )
            {
              v15 = (unsigned __int64 *)operator new(0x20uLL, &std::nothrow);
              v16 = v15;
              if ( v15 )
              {
                memset_0(v15, 0, 0x20uLL);
                *v16 = 0LL;
                v16[1] = 0LL;
                v16[2] = 0LL;
              }
              else
              {
                v16 = 0LL;
              }
              spszDisplayName._pszStringData = (wchar_t *)v16;
              if ( v16 )
              {
                v17 = (void *)*v16;
                v18 = spszDisplayName._cchStringData;
                spszDisplayName._cchStringData = 0LL;
                spAppxFactory.ptr_ = 0LL;
                spszDisplayName._cchStringDataCapacity = 0LL;
                if ( v17 )
                  CoTaskMemFree(v17);
                *v16 = v18;
                v16[2] = -1LL;
                v16[1] = -1LL;
                if ( CapabilityUtils::GetCapabilityDisplayInfoForCapabilitySid(v6->Sid, &ppCapabilityDisplayInfo) < 0 )
                  *((_DWORD *)v16 + 6) = v9++;
                else
                  *((_DWORD *)v16 + 6) = ppCapabilityDisplayInfo->dwDisplayOrder;
                if ( (unsigned int)CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
                                     pCapabilityList,
                                     v19,
                                     (LPCWCH **)&spszDisplayName,
                                     &tcompare) == -2147319765 )
                {
                  CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
                    pCapabilityList,
                    v20,
                    (CapabilityUtils::CapabilityDisplayData *const *)&spszDisplayName,
                    &iElem);
                  Instance = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                               (CTSimpleArray<CPlayToCharmSessionState *,4294967294,CTPolicyCoTaskMem<CPlayToCharmSessionState *>,CPlayToCharmSessionStateCompareHelper,CSimpleArrayStandardMergeHelper<CPlayToCharmSessionState *> > *)pCapabilityList,
                               (CPlayToCharmSessionState **)&spszDisplayName,
                               iElem);
                  if ( Instance >= 0 )
                    goto LABEL_30;
                }
                else
                {
                  Instance = -2147467259;
                }
                if ( spszDisplayName._pszStringData )
                  CapabilityUtils::CapabilityDisplayData::`scalar deleting destructor'((CapabilityUtils::CapabilityDisplayData *)spszDisplayName._pszStringData);
                goto LABEL_30;
              }
              Instance = -2147024882;
            }
          }
        }
LABEL_30:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData);
        goto LABEL_10;
      }
    }
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spszGuid);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Instance;
}

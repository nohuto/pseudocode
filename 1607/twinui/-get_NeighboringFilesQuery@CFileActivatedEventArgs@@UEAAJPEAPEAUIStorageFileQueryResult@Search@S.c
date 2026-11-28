/*
 * XREFs of ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180585370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180043904 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x18051F3E0 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     ?CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z @ 0x180584E08 (-CapabilityCheck@CapabilityCheckHelpers@@YAJPEAXPEBGPEA_N@Z.c)
 *     _GetBrokeredStorageItemFactory @ 0x1805851F0 (_GetBrokeredStorageItemFactory.c)
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x18058FECC (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1805908BC (-GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::get_NeighboringFilesQuery(
        CFileActivatedEventArgs *this,
        struct Windows::Storage::Search::IStorageFileQueryResult **a2)
{
  SizeConversionViewInfo **v2; // rbx
  int CallingProcessHandle; // esi
  struct Windows::Storage::Search::IStorageFileQueryResult *v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rbx
  bool v8; // di
  void *v9; // rdi
  __int64 v10; // rdi
  unsigned __int16 **v11; // r8
  void **v12; // r8
  void **v13; // r9
  unsigned __int8 v14; // di
  char v15; // si
  void *v16; // rdx
  bool *v17; // r9
  __int64 v18; // rcx
  IAgileReference *v19; // rcx
  __int64 v20; // rcx
  IUnknown *v21; // rdi
  IAgileReference *v22; // rcx
  AgileGitPtr *v23; // rcx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp-31h] BYREF
  void *v27; // [rsp+50h] [rbp-29h] BYREF
  __int64 v28; // [rsp+58h] [rbp-21h] BYREF
  __int64 v29; // [rsp+60h] [rbp-19h] BYREF
  __int64 v30; // [rsp+68h] [rbp-11h] BYREF
  __int64 v31; // [rsp+70h] [rbp-9h] BYREF
  __int64 v32; // [rsp+78h] [rbp-1h] BYREF
  __int64 v33; // [rsp+80h] [rbp+7h]
  __int64 v34; // [rsp+88h] [rbp+Fh]
  IUnknown *v35; // [rsp+E0h] [rbp+67h] BYREF
  int v36; // [rsp+E8h] [rbp+6Fh] BYREF
  HANDLE hProcess; // [rsp+F0h] [rbp+77h] BYREF
  void *v38; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (SizeConversionViewInfo **)((char *)this + 320);
  *a2 = 0LL;
  CallingProcessHandle = 0;
  v27 = 0LL;
  if ( *((_QWORD *)this + 40) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    CallingProcessHandle = CMarshaledInterface::_Unmarshal(v2, &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e, &v27, 0);
    if ( CallingProcessHandle >= 0 )
    {
      v6 = (struct Windows::Storage::Search::IStorageFileQueryResult *)v27;
      if ( v27 )
      {
        v27 = 0LL;
        *a2 = v6;
      }
      else
      {
        CallingProcessHandle = -2147418113;
      }
    }
    goto LABEL_61;
  }
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 336);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  v8 = *((_BYTE *)this + 392) == 0;
  LeaveCriticalSection(v7);
  if ( v8 )
  {
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    CallingProcessHandle = CMarshaledInterface::_Unmarshal(
                             (SizeConversionViewInfo **)this + 39,
                             &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
                             &v38,
                             0);
    if ( CallingProcessHandle >= 0 )
    {
      CallingProcessHandle = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v38 + 56LL))(v38, &v36);
      if ( CallingProcessHandle >= 0 )
      {
        if ( v36 == 1 )
        {
          v9 = v38;
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          CallingProcessHandle = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(
                                   v9,
                                   0LL,
                                   &v30);
          if ( CallingProcessHandle < 0 )
          {
LABEL_53:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
            goto LABEL_55;
          }
          v31 = 0LL;
          CallingProcessHandle = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
                                   &v30,
                                   &v31);
          if ( CallingProcessHandle < 0 )
          {
LABEL_52:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
            goto LABEL_53;
          }
          v10 = v31;
          v29 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
          CallingProcessHandle = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                                   v10,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   &v29);
          if ( CallingProcessHandle < 0 )
          {
LABEL_51:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
            goto LABEL_52;
          }
          hProcess = 0LL;
          CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, &hProcess);
          if ( CallingProcessHandle < 0 )
          {
LABEL_50:
            CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hProcess);
            goto LABEL_51;
          }
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          v33 = -1LL;
          v34 = -1LL;
          CallingProcessHandle = CallerIdentity::GetPackageFamilyNameFromProcess(hProcess, &v32, v11);
          if ( CallingProcessHandle < 0
            || (CallingProcessHandle = CallerIdentity::IsProcessAppContainer(
                                         (CallerIdentity *)hProcess,
                                         (bool *)&v35,
                                         v12),
                CallingProcessHandle < 0) )
          {
LABEL_49:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
            goto LABEL_50;
          }
          v14 = (unsigned __int8)v35;
          if ( (_BYTE)v35 )
          {
            pUnk = 0LL;
            v15 = 0;
            if ( CallerIdentity::GetImpersonationTokenFromProcess(
                   (CallerIdentity *)hProcess,
                   0LL,
                   (unsigned int)&pUnk,
                   v13) >= 0 )
            {
              CapabilityCheckHelpers::CapabilityCheck((CapabilityCheck *)pUnk, v16, (unsigned __int16 *)&v35, v17);
              v15 = (char)v35;
            }
            CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)&pUnk);
            if ( v15 )
              v14 = 0;
          }
          pUnk = 0LL;
          v28 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
          CallingProcessHandle = GetBrokeredStorageItemFactory(&pUnk, &v28);
          if ( CallingProcessHandle < 0 )
          {
LABEL_48:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
            goto LABEL_49;
          }
          v35 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
          CallingProcessHandle = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v28 + 24LL))(
                                   v28,
                                   v29,
                                   v32,
                                   v14,
                                   &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                                   &v35);
          if ( CallingProcessHandle == -2147023728 )
            CallingProcessHandle = 0;
          if ( CallingProcessHandle < 0 )
          {
LABEL_47:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
            goto LABEL_48;
          }
          EnterCriticalSection(v7);
          if ( !*((_BYTE *)this + 392) )
          {
            if ( v35 )
            {
              v18 = *((_QWORD *)this + 48);
              if ( v18 )
              {
                *((_QWORD *)this + 48) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              CallingProcessHandle = 0;
              if ( pUnk )
              {
                ppAgileReference = 0LL;
                CallingProcessHandle = RoGetAgileReference(
                                         AGILEREFERENCE_DEFAULT,
                                         &GUID_6040ec14_6557_41f9_a3f7_b1cab7b42120,
                                         pUnk,
                                         &ppAgileReference);
                if ( CallingProcessHandle < 0 )
                {
                  v19 = ppAgileReference;
                }
                else
                {
                  v19 = (IAgileReference *)*((_QWORD *)this + 48);
                  *((_QWORD *)this + 48) = ppAgileReference;
                }
                if ( v19 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v19->Release)(v19);
                }
              }
              if ( CallingProcessHandle < 0 )
                goto LABEL_46;
              v20 = *((_QWORD *)this + 47);
              v21 = v35;
              if ( v20 )
              {
                *((_QWORD *)this + 47) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              }
              CallingProcessHandle = 0;
              if ( v21 )
              {
                ppAgileReference = 0LL;
                CallingProcessHandle = RoGetAgileReference(
                                         AGILEREFERENCE_DEFAULT,
                                         &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e,
                                         v21,
                                         &ppAgileReference);
                if ( CallingProcessHandle < 0 )
                {
                  v22 = ppAgileReference;
                }
                else
                {
                  v22 = (IAgileReference *)*((_QWORD *)this + 47);
                  *((_QWORD *)this + 47) = ppAgileReference;
                }
                if ( v22 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v22->Release)(v22);
                }
              }
            }
            if ( CallingProcessHandle >= 0 )
              *((_BYTE *)this + 392) = 1;
          }
LABEL_46:
          LeaveCriticalSection(v7);
          goto LABEL_47;
        }
        EnterCriticalSection(v7);
        *((_BYTE *)this + 392) = 1;
        LeaveCriticalSection(v7);
      }
    }
LABEL_55:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    if ( CallingProcessHandle < 0 )
      goto LABEL_61;
  }
  EnterCriticalSection(v7);
  v23 = (CFileActivatedEventArgs *)((char *)this + 376);
  if ( *((_QWORD *)this + 47) )
  {
    *a2 = 0LL;
    if ( *(_QWORD *)v23 )
      CallingProcessHandle = AgileGitPtr::CopyLocal(v23, &GUID_52fda447_2baa_412c_b29f_d4b1778efa1e, (void **)a2);
    else
      CallingProcessHandle = 0;
  }
  LeaveCriticalSection(v7);
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return (unsigned int)CallingProcessHandle;
}

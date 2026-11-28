/*
 * XREFs of ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180032E78 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddItem@?$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800353CC (-AddItem@-$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVC.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180035430 (-_RehashTable@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSetti.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180059F60 (-_RehashTable@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800629D8 (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Setup@RadialControllerObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18006EE44 (-Setup@RadialControllerObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Setup@MbnDeviceObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18006F074 (-Setup@MbnDeviceObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Setup@BluetoothRadioObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18006F1B8 (-Setup@BluetoothRadioObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEAAJU_WNF_STATE_NAME@@PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180081510 (-SubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEA.c)
 *     ?Setup@WindowsGenuineObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18008AF90 (-Setup@WindowsGenuineObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1801244FC (-Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801245E4 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::Setup(
        SystemSettings::Environment::SettingsEnvironmentImpl *this)
{
  HRESULT v1; // r14d
  LPWSTR v2; // rdi
  unsigned int v3; // r13d
  SystemSettings::Environment::SettingsEnvironmentImpl *v4; // rsi
  const WCHAR *v5; // rcx
  char *v6; // rsi
  __int64 v7; // rdx
  unsigned int v8; // r12d
  __int64 v9; // r14
  __int64 v10; // rdx
  unsigned int v11; // r9d
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  int v15; // ecx
  unsigned int v16; // edx
  int v17; // edi
  unsigned int i; // ebx
  int v19; // eax
  int v20; // eax
  unsigned int j; // ebx
  __int64 v22; // rcx
  wchar_t **v23; // rbx
  HRESULT v24; // eax
  wchar_t **v25; // r14
  const WCHAR *v26; // rcx
  char *v27; // rsi
  int v28; // ecx
  __int64 v29; // rdx
  unsigned int v30; // r15d
  __int64 v31; // r12
  __int64 v32; // rdx
  unsigned int v33; // r10d
  __int64 v34; // r8
  unsigned __int64 v35; // r9
  unsigned __int64 v36; // r8
  int v37; // edx
  unsigned int v38; // edx
  int v39; // edi
  unsigned int v40; // ebx
  int v41; // eax
  int v42; // eax
  signed int v43; // r14d
  HANDLE EventW; // rbx
  struct _WNF_USER_SUBSCRIPTION **v45; // rbx
  __int64 v46; // r8
  unsigned int v48; // ebx
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  signed int LastError; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR Source; // [rsp+38h] [rbp-C8h] BYREF
  SystemSettings::Environment::SettingsEnvironmentImpl *v54; // [rsp+40h] [rbp-C0h]
  wchar_t Destination[264]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  v54 = this;
  v2 = (LPWSTR)&off_1806B6AB0;
  LODWORD(ppwsz) = 0;
  v3 = 0;
  Source = (LPWSTR)&off_1806B6AB0;
  v4 = this;
  do
  {
    if ( v1 < 0 )
      break;
    v5 = *(const WCHAR **)v2;
    ppwsz = 0LL;
    v1 = SHStrDupW(v5, &ppwsz);
    if ( v1 < 0 )
      goto LABEL_26;
    v6 = (char *)v4 + 3816;
    v1 = 0;
    if ( !*((_QWORD *)v6 + 2) )
    {
      v49 = *((unsigned int *)v6 + 1);
      *((_QWORD *)v6 + 2) = 0LL;
      if ( is_mul_ok(v49, 0x18uLL) )
        v1 = CTLocalAllocPolicy::Alloc((void *)v49, 0x40u, 24 * v49, (void **)v6 + 2);
      else
        v1 = -2147024362;
    }
    if ( v1 < 0 )
      goto LABEL_91;
    v7 = *((unsigned int *)v6 + 1);
    if ( *(_DWORD *)v6 > *((_DWORD *)v6 + 1) >> 1 )
    {
      v7 = (unsigned int)(2 * v7 - 1);
LABEL_80:
      v1 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
             v6,
             v7);
      goto LABEL_8;
    }
    if ( *((_DWORD *)v6 + 2) > (unsigned int)v7 >> 2 )
      goto LABEL_80;
LABEL_8:
    if ( v1 < 0 )
      goto LABEL_91;
    v8 = *((_DWORD *)v6 + 1);
    v9 = *((_QWORD *)v6 + 2);
    wcsncpy_s(Destination, 0x104uLL, ppwsz, 0xFFFFFFFFFFFFFFFFuLL);
    v10 = -1LL;
    do
      ++v10;
    while ( Destination[v10] );
    CharLowerBuffW(Destination, v10);
    v11 = 314159269;
    v12 = -1LL;
    do
      ++v12;
    while ( Destination[v12] );
    v13 = 0LL;
    v14 = 2 * v12;
    if ( v14 )
    {
      do
      {
        v15 = *((unsigned __int8 *)Destination + v13++);
        v11 ^= (v11 >> 2) + 2080 * v11 + v15;
      }
      while ( v13 < v14 );
    }
    v16 = (v11 & 0x7FFFFFFF) % v8;
    v17 = -1;
LABEL_16:
    for ( i = v16; ; i = v48 % 0x1E1 )
    {
      v19 = *(_DWORD *)(v9 + 24LL * i);
      if ( v19 == 2 && v17 == -1 )
      {
        v17 = i;
        goto LABEL_74;
      }
      if ( !v19 )
        break;
LABEL_74:
      if ( v19 == 1 && CompareStringOrdinal(*(LPCWCH *)(v9 + 24LL * i + 8), -1, ppwsz, -1, 1) == 2 )
        goto LABEL_21;
      v48 = i + 1;
      if ( v8 != 481 )
      {
        v16 = v48 % v8;
        goto LABEL_16;
      }
    }
    if ( v17 != -1 )
      i = v17;
LABEL_21:
    v20 = *(_DWORD *)(v9 + 24LL * i);
    if ( v20 == 1 )
    {
      v2 = Source;
      v1 = -2147024809;
LABEL_91:
      CoTaskMemFree(ppwsz);
      goto LABEL_25;
    }
    if ( v20 == 2 )
      --*((_DWORD *)v6 + 2);
    v2 = Source;
    *(_QWORD *)(v9 + 24LL * i + 8) = ppwsz;
    *(_QWORD *)(v9 + 24LL * i + 16) = &off_1806B6AB8 + 2 * v3;
    *(_DWORD *)(v9 + 24LL * i) = 1;
    v1 = 0;
    ++*(_DWORD *)v6;
LABEL_25:
    v4 = v54;
LABEL_26:
    v2 += 8;
    ++v3;
    Source = v2;
  }
  while ( v3 < 0xF4 );
  LODWORD(ppwsz) = v1;
  for ( j = 0; j < 5; ++j )
  {
    v22 = 2LL * j;
    Source = (LPWSTR)((char *)&off_1806B79F0 + v22 * 8 + 8);
    if ( v1 < 0 )
      break;
    v1 = CStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
           (char *)v4 + 3840,
           &(&off_1806B79F0)[v22],
           &Source);
  }
  LODWORD(ppwsz) = v1;
  v23 = &off_1806B7A40;
  do
  {
    Source = (LPWSTR)(v23 + 1);
    if ( v1 < 0 )
      break;
    v24 = CStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
            (char *)v4 + 3864,
            v23,
            &Source);
    v23 += 2;
    LODWORD(ppwsz) = v24;
    v1 = v24;
  }
  while ( v23 != (wchar_t **)off_1806B7AB0 );
  v25 = off_1806B9080;
  do
  {
    v26 = *v25;
    Source = 0LL;
    if ( SHStrDupW(v26, &Source) < 0 )
      goto LABEL_55;
    v27 = (char *)v4 + 3888;
    v28 = 0;
    if ( !*((_QWORD *)v27 + 2) )
    {
      v50 = *((unsigned int *)v27 + 1);
      *((_QWORD *)v27 + 2) = 0LL;
      if ( is_mul_ok(v50, 0x18uLL) )
        v28 = CTLocalAllocPolicy::Alloc((void *)v50, 0x40u, 24 * v50, (void **)v27 + 2);
      else
        v28 = -2147024362;
    }
    if ( v28 < 0 )
    {
LABEL_95:
      CoTaskMemFree(Source);
      goto LABEL_55;
    }
    v29 = *((unsigned int *)v27 + 1);
    if ( *(_DWORD *)v27 > *((_DWORD *)v27 + 1) >> 1 )
    {
      v29 = (unsigned int)(2 * v29 - 1);
LABEL_82:
      v28 = CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
              v27,
              v29);
      goto LABEL_39;
    }
    if ( *((_DWORD *)v27 + 2) > (unsigned int)v29 >> 2 )
      goto LABEL_82;
LABEL_39:
    if ( v28 < 0 )
      goto LABEL_95;
    v30 = *((_DWORD *)v27 + 1);
    v31 = *((_QWORD *)v27 + 2);
    wcsncpy_s(Destination, 0x104uLL, Source, 0xFFFFFFFFFFFFFFFFuLL);
    v32 = -1LL;
    do
      ++v32;
    while ( Destination[v32] );
    CharLowerBuffW(Destination, v32);
    v33 = 314159269;
    v34 = -1LL;
    do
      ++v34;
    while ( Destination[v34] );
    v35 = 0LL;
    v36 = 2 * v34;
    if ( v36 )
    {
      do
      {
        v37 = *((unsigned __int8 *)Destination + v35++);
        v33 ^= (v33 >> 2) + 2080 * v33 + v37;
      }
      while ( v35 < v36 );
    }
    v38 = (v33 & 0x7FFFFFFF) % v30;
    v39 = -1;
    while ( 1 )
    {
      v40 = v38;
      v41 = *(_DWORD *)(v31 + 24LL * v38);
      if ( v41 == 2 && v39 == -1 )
      {
        v39 = v38;
        goto LABEL_71;
      }
      if ( !v41 )
        break;
LABEL_71:
      if ( v41 == 1 && CompareStringOrdinal(*(LPCWCH *)(v31 + 24LL * v38 + 8), -1, Source, -1, 1) == 2 )
        goto LABEL_51;
      v38 = (v40 + 1) % v30;
    }
    if ( v39 != -1 )
      v40 = v39;
LABEL_51:
    v42 = *(_DWORD *)(v31 + 24LL * v40);
    if ( v42 == 1 )
      goto LABEL_95;
    if ( v42 == 2 )
      --*((_DWORD *)v27 + 2);
    *(_QWORD *)(v31 + 24LL * v40 + 8) = Source;
    *(_DWORD *)(v31 + 24LL * v40 + 16) = 0;
    *(_DWORD *)(v31 + 24LL * v40) = 1;
    ++*(_DWORD *)v27;
LABEL_55:
    v4 = v54;
    ++v25;
  }
  while ( v25 != (wchar_t **)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner );
  v43 = (int)ppwsz;
  if ( (int)ppwsz >= 0 )
  {
    v43 = SystemSettings::Environment::WindowsGenuineObserver::Setup((char *)v54 + 3680);
    if ( v43 >= 0 )
    {
      v43 = SystemSettings::Environment::BluetoothRadioObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)v4 + 3576));
      if ( v43 >= 0 )
      {
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)v4 + 3712);
        *((_QWORD *)v4 + 464) = EventW;
        if ( EventW )
          goto LABEL_103;
        LastError = GetLastError();
        v43 = LastError;
        if ( LastError > 0 )
          v43 = (unsigned __int16)LastError | 0x80070000;
        if ( v43 >= 0 )
        {
LABEL_103:
          if ( SHCreateThread(
                 SystemSettings::Environment::WindowMessageObserver::s_WindowThread,
                 (char *)v4 + 3704,
                 0x1004u,
                 0LL) )
          {
            v45 = (struct _WNF_USER_SUBSCRIPTION **)*((_QWORD *)v4 + 467);
            v43 = SystemSettings::Environment::DeviceEncryptionObserverImpl::SubscribeForDeviceEncryptionEvents(
                    v45,
                    WNF_FVE_DE_SUPPORT,
                    v45);
            if ( v43 >= 0 )
              v43 = SystemSettings::Environment::DeviceEncryptionObserverImpl::SubscribeForDeviceEncryptionEvents(
                      v45,
                      WNF_FVE_DE_MANAGED_VOLUMES_COUNT,
                      v45 + 1);
            if ( v43 >= 0 )
            {
              Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)v4 + 451);
              v43 = CRegistryChangeListener_CreateInstance(
                      -2147483647LL,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                      v46,
                      SystemSettings::Environment::SlideshowSettingsObserver::_s_RegistryChangeCallback,
                      (char *)v4 + 3600,
                      (char *)v4 + 3608);
              if ( v43 >= 0 )
              {
                v43 = SystemSettings::Environment::RegistryObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)v4 + 3616));
                if ( v43 >= 0 )
                {
                  v43 = SystemSettings::Environment::RegistryObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)v4 + 3648));
                  if ( v43 >= 0 )
                  {
                    v43 = SystemSettings::Environment::MbnDeviceObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)v4 + 3744));
                    if ( v43 >= 0 )
                    {
                      v43 = SystemSettings::Environment::NetworkAdapterObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)v4 + 3768));
                      if ( v43 >= 0 )
                        return (unsigned int)SystemSettings::Environment::RadialControllerObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)v4 + 3784));
                    }
                  }
                }
              }
            }
          }
          else
          {
            v43 = -2147467259;
            SetEvent(*((HANDLE *)v4 + 464));
          }
        }
      }
    }
  }
  return (unsigned int)v43;
}

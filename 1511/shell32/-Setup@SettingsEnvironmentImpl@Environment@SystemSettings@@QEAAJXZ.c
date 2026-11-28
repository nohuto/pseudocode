/*
 * XREFs of ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x180047A00
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180046F54 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800022C0 (-s_LookupEntry@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180002400 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSett.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18002C514 (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?SubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEAAJU_WNF_STATE_NAME@@PEAPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x180045658 (-SubscribeForDeviceEncryptionEvents@DeviceEncryptionObserverImpl@Environment@SystemSettings@@AEA.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800463B0 (-_RehashTable@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 *     ?Setup@WindowsGenuineObserver@Environment@SystemSettings@@QEAAJXZ @ 0x180046688 (-Setup@WindowsGenuineObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Setup@MbnDeviceObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800468F0 (-Setup@MbnDeviceObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Setup@BluetoothRadioObserver@Environment@SystemSettings@@QEAAJXZ @ 0x180046A38 (-Setup@BluetoothRadioObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?AddItem@?$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x180049128 (-AddItem@-$CStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVC.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180049220 (-_RehashTable@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSetti.c)
 *     ?Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ @ 0x180049594 (-Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801280EC (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::Setup(
        SystemSettings::Environment::SettingsEnvironmentImpl *this)
{
  const WCHAR **v1; // r15
  int v2; // r12d
  unsigned int v3; // esi
  const WCHAR *v5; // rcx
  _DWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int i; // ebx
  __int64 v10; // rcx
  wchar_t **v11; // rbx
  int v12; // eax
  const WCHAR **v13; // rdi
  __int64 v14; // rbp
  const WCHAR *v15; // rcx
  unsigned int *v16; // rbx
  int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rax
  HANDLE EventW; // rbx
  PVOID *v21; // rbx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  signed int LastError; // eax
  LPWSTR ppwsz[2]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const WCHAR **)&off_1807062D0;
  v2 = 0;
  v3 = 0;
  while ( v2 >= 0 )
  {
    v5 = *v1;
    ppwsz[0] = 0LL;
    v2 = SHStrDupW(v5, ppwsz);
    if ( v2 < 0 )
      goto LABEL_14;
    v6 = (_DWORD *)((char *)this + 3216);
    v2 = 0;
    if ( !*((_QWORD *)this + 404) )
    {
      v23 = *((unsigned int *)this + 805);
      *((_QWORD *)this + 404) = 0LL;
      if ( is_mul_ok(v23, 0x18uLL) )
        v2 = CTLocalAllocPolicy::Alloc((void *)v23, 0x40u, 24 * v23, (void **)this + 404);
      else
        v2 = -2147024362;
    }
    if ( v2 >= 0 )
    {
      v7 = *((unsigned int *)this + 805);
      if ( *v6 > *((_DWORD *)this + 805) >> 1 )
      {
        v7 = (unsigned int)(2 * v7 - 1);
      }
      else if ( *((_DWORD *)this + 806) <= (unsigned int)v7 >> 2 )
      {
        goto LABEL_8;
      }
      v2 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
             (char *)this + 3216,
             v7);
LABEL_8:
      if ( v2 >= 0 )
      {
        v8 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *((_QWORD *)this + 404),
               *((_DWORD *)this + 805),
               (const wchar_t **)ppwsz);
        if ( *(_DWORD *)v8 == 1 )
        {
          v2 = -2147024809;
LABEL_57:
          CoTaskMemFree(ppwsz[0]);
          goto LABEL_14;
        }
        if ( *(_DWORD *)v8 == 2 )
          --*((_DWORD *)this + 806);
        *(LPWSTR *)(v8 + 8) = ppwsz[0];
        *(_QWORD *)(v8 + 16) = &off_1807062D8 + 2 * v3;
        *(_DWORD *)v8 = 1;
        ++*v6;
        v2 = 0;
      }
    }
    if ( v2 < 0 )
      goto LABEL_57;
LABEL_14:
    ++v3;
    v1 += 2;
    if ( v3 >= 0xC7 )
      break;
  }
  for ( i = 0; i < 5; ++i )
  {
    v10 = 2LL * i;
    ppwsz[0] = (LPWSTR)((char *)&off_180706F40 + v10 * 8 + 8);
    if ( v2 < 0 )
      break;
    v2 = CStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
           (char *)this + 3240,
           &(&off_180706F40)[v10],
           ppwsz);
  }
  v11 = &off_180706F90;
  do
  {
    ppwsz[0] = (LPWSTR)(v11 + 1);
    if ( v2 < 0 )
      break;
    v12 = CStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::AddItem(
            (char *)this + 3264,
            v11,
            ppwsz);
    v11 += 2;
    v2 = v12;
  }
  while ( v11 != (wchar_t **)&g_header_init_InitializeDesktopFamily );
  v13 = (const WCHAR **)off_180708970;
  v14 = 416LL;
  while ( 2 )
  {
    v15 = *v13;
    ppwsz[0] = 0LL;
    if ( SHStrDupW(v15, ppwsz) >= 0 )
    {
      v16 = (unsigned int *)((char *)this + 3288);
      v17 = 0;
      if ( !*((_QWORD *)this + 413) )
      {
        v24 = *((unsigned int *)this + 823);
        *((_QWORD *)this + 413) = 0LL;
        if ( is_mul_ok(v24, 0x18uLL) )
          v17 = CTLocalAllocPolicy::Alloc((void *)v24, 0x40u, 24 * v24, (void **)this + 413);
        else
          v17 = -2147024362;
      }
      if ( v17 < 0 )
        goto LABEL_60;
      v18 = *((_DWORD *)this + 823);
      if ( *v16 > v18 >> 1 )
      {
        v18 = 2 * v18 - 1;
      }
      else if ( *((_DWORD *)this + 824) <= v18 >> 2 )
      {
LABEL_27:
        if ( v17 >= 0 )
        {
          v19 = CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                  *((_QWORD *)this + 413),
                  *((_DWORD *)this + 823),
                  (const wchar_t **)ppwsz);
          if ( *(_DWORD *)v19 != 1 )
          {
            if ( *(_DWORD *)v19 == 2 )
              --*((_DWORD *)this + 824);
            *(LPWSTR *)(v19 + 8) = ppwsz[0];
            *(_DWORD *)(v19 + 16) = 0;
            *(_DWORD *)v19 = 1;
            ++*v16;
            goto LABEL_32;
          }
        }
LABEL_60:
        CoTaskMemFree(ppwsz[0]);
        goto LABEL_32;
      }
      v17 = CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
              (__int64)this + 3288,
              v18);
      goto LABEL_27;
    }
LABEL_32:
    ++v13;
    if ( --v14 )
      continue;
    break;
  }
  if ( v2 >= 0 )
  {
    v2 = SystemSettings::Environment::WindowsGenuineObserver::Setup((HANDLE *)this + 389);
    if ( v2 >= 0 )
    {
      v2 = SystemSettings::Environment::BluetoothRadioObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3008));
      if ( v2 >= 0 )
      {
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 3144);
        *((_QWORD *)this + 393) = EventW;
        if ( EventW )
          goto LABEL_68;
        LastError = GetLastError();
        v2 = LastError;
        if ( LastError > 0 )
          v2 = (unsigned __int16)LastError | 0x80070000;
        if ( v2 >= 0 )
        {
LABEL_68:
          if ( SHCreateThread(
                 (LPTHREAD_START_ROUTINE)SystemSettings::Environment::WindowMessageObserver::s_WindowThread,
                 (char *)this + 3136,
                 0x1004u,
                 0LL) )
          {
            v21 = (PVOID *)*((_QWORD *)this + 396);
            v2 = SystemSettings::Environment::DeviceEncryptionObserverImpl::SubscribeForDeviceEncryptionEvents(
                   v21,
                   WNF_FVE_DE_SUPPORT,
                   v21);
            if ( v2 >= 0 )
              v2 = SystemSettings::Environment::DeviceEncryptionObserverImpl::SubscribeForDeviceEncryptionEvents(
                     v21,
                     WNF_FVE_DE_MANAGED_VOLUMES_COUNT,
                     v21 + 1);
            if ( v2 >= 0 )
            {
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 380);
              v2 = CRegistryChangeListener_CreateInstance(
                     -2147483647LL,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
                     1LL,
                     SystemSettings::Environment::SlideshowSettingsObserver::_s_RegistryChangeCallback,
                     (char *)this + 3032,
                     (char *)this + 3040);
              if ( v2 >= 0 )
              {
                v2 = SystemSettings::Environment::RegistryObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3048));
                if ( v2 >= 0 )
                {
                  v2 = SystemSettings::Environment::RegistryObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3080));
                  if ( v2 >= 0 )
                  {
                    v2 = SystemSettings::Environment::MbnDeviceObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3176));
                    if ( v2 >= 0 )
                      return (unsigned int)SystemSettings::Environment::NetworkAdapterObserver::Setup((SystemSettings::Environment::SettingsEnvironmentImpl *)((char *)this + 3200));
                  }
                }
              }
            }
          }
          else
          {
            v2 = -2147467259;
            SetEvent(*((HANDLE *)this + 393));
          }
        }
      }
    }
  }
  return (unsigned int)v2;
}

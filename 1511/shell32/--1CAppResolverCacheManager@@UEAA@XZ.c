/*
 * XREFs of ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800A5768
 * Callers:
 *     ??_GCAppResolverCacheManager@@UEAAPEAXI@Z @ 0x1800A5A70 (--_GCAppResolverCacheManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x18006B1C0 (-Destroy@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800A3090 (--1CAppInstallRegistryPackageChangeListener@@UEAA@XZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800A3120 (-RemoveAll@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@.c)
 *     IsProcessAnExplorer @ 0x1800A6490 (IsProcessAnExplorer.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800ACB7C (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverExclusionFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C7CD8 (-InternalRelease@-$ComPtr@UIAppResolverExclusionFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ @ 0x1800D55B0 (-StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@AEBQEBGAEAPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800D9588 (--$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@-$CSimpleHashTable@PEBGPEAP6A_NPEA.c)
 *     UARegisterNotify @ 0x1800DB394 (UARegisterNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x180128AFC (-InternalRelease@-$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CAppResolverCacheManager::~CAppResolverCacheManager(CAppResolverCacheManager *this)
{
  __int64 v2; // rsi
  CCacheInstance *v3; // rcx
  __int64 v4; // rcx
  LPVOID *v5; // rbx
  __int64 v6; // rsi
  int v7; // edx
  bool v8; // zf
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // [rsp+20h] [rbp-28h] BYREF
  char v16; // [rsp+21h] [rbp-27h] BYREF
  char *v17; // [rsp+28h] [rbp-20h] BYREF
  char *v18; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)this = &CAppResolverCacheManager::`vftable';
  v2 = *((_QWORD *)this + 47);
  *((_QWORD *)this + 47) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (CCacheInstance *)*((_QWORD *)this + 48);
  *((_QWORD *)this + 48) = 0LL;
  if ( v3 )
    CCacheInstance::Release(v3);
  if ( (unsigned int)IsProcessAnExplorer() )
  {
    UARegisterNotify(v4, this, 0LL);
    CAppResolverNotifyWnd::Destroy((HWND *)this + 79);
    v11 = *((_QWORD *)this + 109);
    if ( v11 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 40LL))(*((_QWORD *)this + 109));
    CRegistryPackageChangeListenerBase::StopMonitoring((CAppResolverCacheManager *)((char *)this + 704));
    CRegistryPackageChangeListenerBase::StopMonitoring((CAppResolverCacheManager *)((char *)this + 792));
  }
  v5 = (LPVOID *)((char *)this + 392);
  v6 = 10LL;
  do
  {
    if ( *v5 )
      CoTaskMemFree(*v5);
    v5 += 3;
    --v6;
  }
  while ( v6 );
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 109);
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 108);
  v7 = 1;
  v8 = *((_QWORD *)this + 107) == 0LL;
  v17 = &v16;
  if ( !v8 )
  {
    v12 = 0LL;
    do
    {
      if ( (unsigned int)v12 >= *((_DWORD *)this + 211) )
        break;
      v13 = *((_QWORD *)this + 107);
      if ( *(_DWORD *)(v13 + 24 * v12) == 1 )
        v7 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
               &v17,
               v13 + 8 + 24 * v12,
               v13 + 16 + 24 * v12);
      v12 = (unsigned int)(v12 + 1);
    }
    while ( v7 );
  }
  CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 840);
  CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 840);
  v9 = 1;
  v8 = *((_QWORD *)this + 104) == 0LL;
  v18 = &v15;
  if ( !v8 )
  {
    v10 = 0LL;
    do
    {
      if ( (unsigned int)v10 >= *((_DWORD *)this + 205) )
        break;
      v14 = *((_QWORD *)this + 104);
      if ( *(_DWORD *)(v14 + 24 * v10) == 1 )
        v9 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
               &v18,
               v14 + 8 + 24 * v10,
               v14 + 16 + 24 * v10);
      v10 = (unsigned int)(v10 + 1);
    }
    while ( v9 );
  }
  CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 816);
  CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 816);
  *((_QWORD *)this + 99) = &CRegistryPackageChangeListenerBase::`vftable';
  CRegistryPackageChangeListenerBase::StopMonitoring((CAppResolverCacheManager *)((char *)this + 792));
  CAppInstallRegistryPackageChangeListener::~CAppInstallRegistryPackageChangeListener((CAppResolverCacheManager *)((char *)this + 704));
  CAppResolverNotifyWnd::Destroy((HWND *)this + 79);
  Microsoft::WRL::ComPtr<IAppResolverExclusionFilter>::InternalRelease((char *)this + 24);
  Microsoft::WRL::ComPtr<IAppResolverEnumFilter>::InternalRelease((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}

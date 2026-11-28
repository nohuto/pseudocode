/*
 * XREFs of ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800A3090
 * Callers:
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800A5768 (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ??_ECAppInstallRegistryPackageChangeListener@@UEAAPEAXI@Z @ 0x18059DA00 (--_ECAppInstallRegistryPackageChangeListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800A3120 (-RemoveAll@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@.c)
 *     ?StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ @ 0x1800D55B0 (-StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@AEBQEBGAEAPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@Z @ 0x1800D9588 (--$s_EnumAdaptor@V_lambda_ed3cab87dfb4b4f8124357c8fa69002d_@@@-$CSimpleHashTable@PEBGPEAP6A_NPEA.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CAppInstallRegistryPackageChangeListener::~CAppInstallRegistryPackageChangeListener(
        CAppInstallRegistryPackageChangeListener *this)
{
  bool v1; // zf
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 10) == 0LL;
  v8 = &v7;
  v3 = 1LL;
  if ( !v1 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *((_DWORD *)this + 17) )
        break;
      v6 = *((_QWORD *)this + 10);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v3 = (unsigned int)CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ed3cab87dfb4b4f8124357c8fa69002d_>(
                             &v8,
                             v6 + 8 + 24 * v5,
                             v6 + 16 + 24 * v5);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (_DWORD)v3 );
  }
  CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 64,
    v3);
  CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 64,
    v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *(_QWORD *)this = &CRegistryPackageChangeListenerBase::`vftable';
  CRegistryPackageChangeListenerBase::StopMonitoring(this);
}

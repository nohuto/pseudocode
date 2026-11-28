/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z@@QEAA@XZ @ 0x18025D5F4
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$7 @ 0x1801C3760 (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$7.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$8 @ 0x1801C3773 (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$8.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$9 @ 0x1801C3786 (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$9.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$11 @ 0x1801C3937 (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$11.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$12 @ 0x1801C394A (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$12.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$13 @ 0x1801C395D (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$13.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180035758 (-RemoveAll@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCaseInsensitiveStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *)>::~CCaseInsensitiveStringHashTable<bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *)>(
        __int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v5; // [rsp+50h] [rbp+18h]

  v5 = &v4;
  v2 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    while ( v2 < *(_DWORD *)(a1 + 4) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24LL * v2) == 1 )
        CoTaskMemFree(*(LPVOID *)(v3 + 24LL * v2 + 8));
      ++v2;
    }
  }
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}

/*
 * XREFs of ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800474D0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800022C0 (-s_LookupEntry@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180002400 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSett.c)
 *     sub_1800460B0 @ 0x1800460B0 (sub_1800460B0.c)
 *     sub_180046130 @ 0x180046130 (sub_180046130.c)
 *     sub_1800461C0 @ 0x1800461C0 (sub_1800461C0.c)
 *     sub_180046240 @ 0x180046240 (sub_180046240.c)
 *     sub_1800495E0 @ 0x1800495E0 (sub_1800495E0.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ @ 0x1805689B0 (-LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::IsApplicable(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  DWORD v4; // eax
  const unsigned __int16 *v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  bool *v9; // rdx
  __int64 (__fastcall **v11)(SystemSettings::Environment::SettingsEnvironmentImpl *); // rdi
  __int64 (__fastcall *v12)(SystemSettings::Environment::SettingsEnvironmentImpl *); // rdi
  char v13; // al
  __int64 v14; // rcx
  const wchar_t *v15; // [rsp+48h] [rbp+10h] BYREF
  __int16 v16; // [rsp+50h] [rbp+18h] BYREF

  v15 = a2;
  *a3 = 1;
  v4 = g_dwProductType;
  v5 = a2;
  if ( !g_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &g_dwProductType);
    v4 = g_dwProductType;
  }
  if ( v4 != 119 )
    goto LABEL_4;
  v14 = *((_QWORD *)this + 413);
  if ( !v14 )
  {
LABEL_24:
    v16 = 4;
    CSurfaceHubSettingsTelemetry::LogMessageInternal(
      (struct Microsoft::PPI::Tracing::details::PPITags *)&v16,
      "shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironment.cpp(345) : SystemSettings::Environment::S"
      "ettingsEnvironmentImpl::IsApplicable",
      "Rejecting property %ws",
      v5);
    *a3 = 0;
    return 0LL;
  }
  if ( *(_DWORD *)CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v14,
                    *((_DWORD *)this + 823),
                    &v15) != 1 )
  {
    v5 = v15;
    goto LABEL_24;
  }
  v16 = 4;
  CSurfaceHubSettingsTelemetry::LogMessageInternal(
    (struct Microsoft::PPI::Tracing::details::PPITags *)&v16,
    "shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironment.cpp(351) : SystemSettings::Environment::Set"
    "tingsEnvironmentImpl::IsApplicable",
    "Allowing property %ws",
    v15);
LABEL_4:
  v7 = *((_QWORD *)this + 404);
  if ( v7 )
  {
    v8 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           v7,
           *((_DWORD *)this + 805),
           &v15);
    if ( *(_DWORD *)v8 == 1 )
    {
      v11 = *(__int64 (__fastcall ***)(SystemSettings::Environment::SettingsEnvironmentImpl *))(v8 + 16);
      if ( v11 )
      {
        v12 = *v11;
        if ( (char *)v12 == (char *)sub_1800495E0 )
        {
          v13 = sub_1800495E0(this);
        }
        else if ( (char *)v12 == (char *)sub_180046240 )
        {
          v13 = sub_180046240((__int64)this, v9);
        }
        else if ( (char *)v12 == (char *)sub_1800461C0 )
        {
          v13 = sub_1800461C0((__int64)this, v9);
        }
        else if ( (char *)v12 == (char *)sub_180046130 )
        {
          v13 = sub_180046130((__int64)this, v9);
        }
        else if ( (char *)v12 == (char *)sub_1800460B0 )
        {
          v13 = sub_1800460B0((__int64)this, v9);
        }
        else
        {
          v13 = v12(this);
        }
        *a3 = v13;
      }
    }
  }
  return 0LL;
}

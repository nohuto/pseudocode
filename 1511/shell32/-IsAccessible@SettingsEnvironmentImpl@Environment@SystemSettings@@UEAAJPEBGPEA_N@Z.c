/*
 * XREFs of ?IsAccessible@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180568850
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180002400 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSett.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::IsAccessible(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v7; // rax
  __int64 (__fastcall **v8)(SystemSettings::Environment::SettingsEnvironmentImpl *); // rbx
  const wchar_t *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 1;
  v4 = *((_QWORD *)this + 407);
  v5 = 0;
  if ( v4
    && (v7 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v4,
               *((_DWORD *)this + 811),
               &v10),
        *(_DWORD *)v7 == 1) )
  {
    v8 = *(__int64 (__fastcall ***)(SystemSettings::Environment::SettingsEnvironmentImpl *))(v7 + 16);
    if ( v8 )
      *a3 = (*v8)(this);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v5;
}

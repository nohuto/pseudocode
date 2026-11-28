/*
 * XREFs of ?UseAlternateText@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180047350
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180002400 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSett.c)
 *     sub_180045B10 @ 0x180045B10 (sub_180045B10.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::UseAlternateText(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  bool *v8; // rdx
  __int64 (__fastcall **v9)(SystemSettings::Environment::SettingsEnvironmentImpl *); // rax
  char v10; // al
  const wchar_t *v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v3 = 0;
  *a3 = 0;
  v6 = *((_QWORD *)this + 410);
  if ( v6
    && (v7 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v6,
               *((_DWORD *)this + 817),
               &v12),
        *(_DWORD *)v7 == 1) )
  {
    v9 = *(__int64 (__fastcall ***)(SystemSettings::Environment::SettingsEnvironmentImpl *))(v7 + 16);
    if ( v9 )
    {
      if ( (char *)*v9 == (char *)sub_180045B10 )
        v10 = sub_180045B10((__int64)this, v8);
      else
        v10 = (*v9)(this);
      *a3 = v10;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}

/*
 * XREFs of ?UseAlternateText@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180015210
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180036E9C (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSett.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::UseAlternateText(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 (__fastcall **v8)(SystemSettings::Environment::SettingsEnvironmentImpl *); // rax
  const unsigned __int16 *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0;
  *a3 = 0;
  v6 = *((_QWORD *)this + 485);
  if ( v6
    && (v7 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v6,
               *((unsigned int *)this + 967),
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
  return v3;
}

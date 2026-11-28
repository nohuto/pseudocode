/*
 * XREFs of ?IsAccessible@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180033170
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180036E9C (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSett.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::IsAccessible(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // rax
  __int64 (__fastcall **v9)(SystemSettings::Environment::SettingsEnvironmentImpl *); // rax
  const unsigned __int16 *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *a3 = 1;
  v4 = *((_QWORD *)this + 482);
  v5 = 0;
  if ( v4
    && (v7 = CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v4,
               *((unsigned int *)this + 961),
               &v10),
        *(_DWORD *)v7 == 1) )
  {
    v9 = *(__int64 (__fastcall ***)(SystemSettings::Environment::SettingsEnvironmentImpl *))(v7 + 16);
    if ( v9 )
      *a3 = (*v9)(this);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v5;
}

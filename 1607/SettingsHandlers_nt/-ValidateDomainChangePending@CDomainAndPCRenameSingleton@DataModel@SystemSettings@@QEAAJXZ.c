/*
 * XREFs of ?ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801CB360
 * Callers:
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CB55C (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?s_RegistryChangeCB@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@CAXPEAX@Z @ 0x1801CC5C0 (-s_RegistryChangeCB@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180065010 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1800C27D4 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z @ 0x1801CA3CC (-GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801CB2F0 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this)
{
  int FlatDomainName; // edi
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v3; // rcx
  unsigned int *v4; // r8
  HKEY v5; // rcx
  unsigned int *v6; // r8
  HKEY v7; // rcx
  HKEY hKey; // [rsp+60h] [rbp+20h] BYREF
  FILETIME FileTime1; // [rsp+68h] [rbp+28h] BYREF
  FILETIME FileTime2; // [rsp+70h] [rbp+30h] BYREF

  FlatDomainName = 0;
  hKey = 0LL;
  *(_WORD *)((char *)this + 169) = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters", 0, 0x20019u, &hKey) )
  {
    FileTime1 = 0LL;
    SHRegGetFILETIME(
      (HKEY)v3,
      (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Windows",
      (const WCHAR *)L"ShutdownTime",
      &FileTime1);
    if ( SHRegValueExists(hKey, (const WCHAR *)L"ShutDownTimeAtLastDomainJoin", v4) )
    {
      FileTime2 = 0LL;
      SHRegGetFILETIME(
        v5,
        L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
        (const WCHAR *)L"ShutDownTimeAtLastDomainJoin",
        &FileTime2);
      if ( !CompareFileTime(&FileTime1, &FileTime2) )
        *((_BYTE *)this + 169) = 1;
    }
    if ( SHRegValueExists(hKey, (const WCHAR *)L"ShutDownTimeAtLastDomainLeave", v6) )
    {
      FileTime2 = 0LL;
      SHRegGetFILETIME(
        (HKEY)v3,
        L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
        (const WCHAR *)L"ShutDownTimeAtLastDomainLeave",
        &FileTime2);
      if ( !CompareFileTime(&FileTime1, &FileTime2) )
        *((_BYTE *)this + 170) = 1;
    }
  }
  if ( *((_BYTE *)this + 170) || *((_BYTE *)this + 169) )
  {
    FlatDomainName = SystemSettings::DataModel::CDomainAndPCRenameSingleton::GetFlatDomainName(
                       v3,
                       (unsigned __int16 *)this + 346);
    if ( FlatDomainName >= 0 )
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)this);
  }
  v7 = hKey;
  hKey = 0LL;
  if ( v7 )
    RegCloseKey(v7);
  return (unsigned int)FlatDomainName;
}

/*
 * XREFs of ?ValidateDomainChangePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18019B0AC
 * Callers:
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18019B2A8 (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?s_RegistryChangeCB@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@CAXPEAX@Z @ 0x18019C260 (-s_RegistryChangeCB@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x180030164 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z @ 0x180199A74 (-GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z.c)
 *     SHRegGetFILETIME @ 0x180216698 (SHRegGetFILETIME.c)
 *     SHRegValueExistsW @ 0x1802168AC (SHRegValueExistsW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidateDomainChangePending(
        SystemSettings::DataModel::CDomainAndPCRenameSingleton *this)
{
  int FlatDomainName; // edi
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v3; // rcx
  __int64 v4; // rcx
  HKEY v5; // rcx
  HKEY hKey; // [rsp+60h] [rbp+20h] BYREF
  FILETIME FileTime1; // [rsp+68h] [rbp+28h] BYREF
  FILETIME FileTime2; // [rsp+70h] [rbp+30h] BYREF

  FlatDomainName = 0;
  hKey = 0LL;
  *(_WORD *)((char *)this + 169) = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters", 0, 0x20019u, &hKey) )
  {
    FileTime1 = 0LL;
    SHRegGetFILETIME(v3, L"SYSTEM\\CurrentControlSet\\Control\\Windows", L"ShutdownTime", &FileTime1);
    if ( (unsigned int)SHRegValueExistsW(hKey, L"ShutDownTimeAtLastDomainJoin") )
    {
      FileTime2 = 0LL;
      SHRegGetFILETIME(
        v4,
        L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
        L"ShutDownTimeAtLastDomainJoin",
        &FileTime2);
      if ( !CompareFileTime(&FileTime1, &FileTime2) )
        *((_BYTE *)this + 169) = 1;
    }
    if ( (unsigned int)SHRegValueExistsW(hKey, L"ShutDownTimeAtLastDomainLeave") )
    {
      FileTime2 = 0LL;
      SHRegGetFILETIME(
        v3,
        L"System\\CurrentControlSet\\Services\\Tcpip\\Parameters",
        L"ShutDownTimeAtLastDomainLeave",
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
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)this);
  }
  v5 = hKey;
  hKey = 0LL;
  if ( v5 )
    RegCloseKey(v5);
  return (unsigned int)FlatDomainName;
}

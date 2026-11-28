/*
 * XREFs of ?SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801AE360
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1801AE324 (-SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z.c)
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801AE8A4 (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::SetValue(
        SystemSettings::DataModel::CMeteredSetting *this,
        char a2)
{
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // rdx

  v2 = *((_QWORD *)this + 10);
  *((_BYTE *)this + 232) = a2;
  v3 = *(_DWORD *)(v2 + 24);
  if ( !v3 )
  {
    SystemSettings::DataModel::CMeteredSettingSingleton::SetIsMeteredNetworkEnabled(
      (SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton,
      a2);
    v4 = 11004LL;
LABEL_5:
    WinSqmIncrementDWORD(0LL, v4, 1LL);
    return 0LL;
  }
  if ( v3 == 1 )
  {
    BYTE2(dword_180407AD0) = a2;
    SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings((SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
    v4 = 11123LL;
    goto LABEL_5;
  }
  return 0LL;
}

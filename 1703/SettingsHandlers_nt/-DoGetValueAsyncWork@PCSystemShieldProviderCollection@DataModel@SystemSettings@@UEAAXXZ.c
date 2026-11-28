/*
 * XREFs of ?DoGetValueAsyncWork@PCSystemShieldProviderCollection@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C3B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateShieldProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C46DC (-PopulateShieldProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::PCSystemShieldProviderCollection::DoGetValueAsyncWork(
        SystemSettings::DataModel::PCSystemShieldProviderCollection *this)
{
  int v2; // ebx
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = RoInitialize(1LL);
  v3 = SystemSettings::DataModel::PCSystemShieldProviderCollection::PopulateShieldProviderList(this);
  v4 = retaddr;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      878LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
      (const char *)(unsigned int)v3);
  if ( v2 >= 0 )
    RoUninitialize(v4);
}

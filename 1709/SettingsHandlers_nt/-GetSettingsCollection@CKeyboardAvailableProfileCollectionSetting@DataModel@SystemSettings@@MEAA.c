/*
 * XREFs of ?GetSettingsCollection@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800216D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180022878 (-EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BDC54 (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::GetSettingsCollection(
        const unsigned __int16 **this,
        __int64 a2)
{
  CKeyboardLogicSingleton *v3; // rcx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a2) = 1;
  (*((void (__fastcall **)(const unsigned __int16 **, __int64))*this + 25))(this, a2);
  v5 = CKeyboardLogicSingleton::SetLanguage(v3, this[32]);
  if ( v5 < 0 )
  {
    v6 = 727LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = CKeyboardLogicSingleton::EnumerateSupportedKeyboards(v4, this + 28);
  if ( v5 < 0 )
  {
    v6 = 728LL;
    goto LABEL_3;
  }
  return 0LL;
}

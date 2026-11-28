/*
 * XREFs of ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18013AEB8
 * Callers:
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18010C9C0 (-_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18013B124 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z @ 0x18013AF2C (-Notify@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEA.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18013B5A0 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 */

char __fastcall CInputMethodsData::IsRemovable(CInputMethodsData *this, const struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  char v2; // bl
  __int64 v4; // rcx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+24h] [rbp-24h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  const struct EXTENDED_INPUTMETHODDATATYPE *v9; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 1409)
    && (*((_DWORD *)a2 + 350) != 1 || *((_BYTE *)a2 + 1405))
    && (int)CInputMethodsData::_EnsureInstalledInputMethodsData(this) >= 0 )
  {
    v8 = qword_18044F760;
    v6 = 5;
    v9 = a2;
    SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(v4, &stru_180346DC0, &v6);
    return v7;
  }
  return v2;
}

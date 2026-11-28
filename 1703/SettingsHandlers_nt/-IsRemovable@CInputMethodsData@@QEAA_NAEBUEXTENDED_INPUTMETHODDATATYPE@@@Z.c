/*
 * XREFs of ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801652C0
 * Callers:
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800FD0B8 (-_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801653B8 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_&___ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___ @ 0x180164B50 (SystemSettings--DataModel--CSingletonHelper_SInputMethodNotification_-___ptr64_--_Notify__lambda.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1801655B4 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 */

char __fastcall CInputMethodsData::IsRemovable(CInputMethodsData *this, const struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  char v2; // bl
  RTL_SRWLOCK *v4; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+30h] [rbp-28h] BYREF
  char v8; // [rsp+34h] [rbp-24h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  const struct EXTENDED_INPUTMETHODDATATYPE *v10; // [rsp+40h] [rbp-18h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 1409)
    && (*((_DWORD *)a2 + 350) != 1 || *((_BYTE *)a2 + 1405))
    && (int)CInputMethodsData::_EnsureInstalledInputMethodsData(this) >= 0 )
  {
    v9 = qword_180406A30;
    v6[0] = &stru_1802F81C0;
    v6[1] = &v7;
    v7 = 5;
    v10 = a2;
    SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_____ptr64_::_Notify__lambda_6c47939fd21a05362f79a3fecf8b1463___(
      v4,
      (__int64)v6);
    return v8;
  }
  return v2;
}

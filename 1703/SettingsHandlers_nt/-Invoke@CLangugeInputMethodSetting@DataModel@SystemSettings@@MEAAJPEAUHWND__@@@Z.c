/*
 * XREFs of ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800FB1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801653B8 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

int __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::Invoke(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HWND a2)
{
  int result; // eax

  result = 0;
  if ( *((_BYTE *)this + 240) )
  {
    if ( !*((_BYTE *)this + 1657) )
      return CInputMethodsData::AddInputMethod(
               this,
               (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 248));
  }
  else if ( *((_BYTE *)this + 1657) )
  {
    return CInputMethodsData::RemoveInputMehtod(
             this,
             (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 248));
  }
  return result;
}

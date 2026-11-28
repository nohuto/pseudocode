/*
 * XREFs of ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800D8BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18013C968 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

int __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::Invoke(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HWND a2)
{
  int result; // eax

  result = 0;
  if ( *((_BYTE *)this + 256) )
  {
    if ( !*((_BYTE *)this + 1673) )
      return CInputMethodsData::AddInputMethod(
               this,
               (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 264));
  }
  else if ( *((_BYTE *)this + 1673) )
  {
    return CInputMethodsData::RemoveInputMehtod(
             this,
             (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 264));
  }
  return result;
}

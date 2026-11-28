/*
 * XREFs of ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1801FFD3C
 * Callers:
 *     ?UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800BDE60 (-UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFA04 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 */

signed int __fastcall CSelectedInputMethodsData::SetInputMethodOverride(CSelectedInputMethodsData *this, int a2)
{
  __int64 v4; // r8
  signed int result; // eax
  _BYTE v6[512]; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v7[528]; // [rsp+220h] [rbp-228h] BYREF

  memset_0(v6, 0, 0x408uLL);
  result = CSelectedInputMethodsData::GetInputMethod((__int64)this, a2, v4, (__int64)v6);
  if ( result >= 0 )
  {
    result = SetInputMethodOverride(v7);
    if ( result >= 0 )
    {
      if ( (unsigned int)SetDefaultLayoutOrTip(v7, 0LL) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  return result;
}

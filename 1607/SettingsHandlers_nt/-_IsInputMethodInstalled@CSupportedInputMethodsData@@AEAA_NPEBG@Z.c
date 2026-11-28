/*
 * XREFs of ?_IsInputMethodInstalled@CSupportedInputMethodsData@@AEAA_NPEBG@Z @ 0x1802A17D4
 * Callers:
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1802A15E8 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18019FDD0 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$cha_ea_18019FDD0.c)
 */

bool __fastcall CSupportedInputMethodsData::_IsInputMethodInstalled(
        CSupportedInputMethodsData *this,
        const unsigned __int16 *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-30h] BYREF

  v3 = (_QWORD *)std::wstring::wstring((__int64)v7, (__int64)a2);
  v4 = (_QWORD *)*((_QWORD *)this + 74);
  LOBYTE(v4) = *std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring>(
                  &v6,
                  *((_QWORD **)this + 73),
                  v4,
                  v3) != (_QWORD)v4;
  std::wstring::_Tidy(v7, 1, 0LL);
  return (char)v4;
}

/*
 * XREFs of ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18028BA4C
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028B838 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x1802A16A8 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180087E60 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028B710 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x18028BAFC (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 */

InputDialMenuItem *__fastcall InputDialMenuItem::operator=(InputDialMenuItem *this, const InputDialMenuItem *__that)
{
  InputDialToolInfo::operator=(this, __that);
  std::vector<unsigned char>::operator=(&this->IconPixelData, &__that->IconPixelData);
  this->IconWidth = __that->IconWidth;
  this->IconHeight = __that->IconHeight;
  if ( &this->FontFamilyName != &__that->FontFamilyName )
    std::wstring::assign(&this->FontFamilyName, &__that->FontFamilyName, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( &this->FontFilePath != &__that->FontFilePath )
    std::wstring::assign(&this->FontFilePath, &__that->FontFilePath, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}

/*
 * XREFs of ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18028B2D0
 * Callers:
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028AFA8 (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18029234C (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 *     ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x180297784 (--$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180197DC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall InputDialMenuItem::InputDialMenuItem(InputDialMenuItem *this, InputDialMenuItem *__that)
{
  this->Id = __that->Id;
  std::wstring::wstring(&this->IconText, &__that->IconText);
  std::wstring::wstring(&this->Text, &__that->Text);
  this->IconPixelData._Myfirst = 0LL;
  this->IconPixelData._Mylast = 0LL;
  this->IconPixelData._Myend = 0LL;
  this->IconPixelData = __that->IconPixelData;
  __that->IconPixelData._Myfirst = 0LL;
  __that->IconPixelData._Mylast = 0LL;
  __that->IconPixelData._Myend = 0LL;
  this->IconWidth = __that->IconWidth;
  this->IconHeight = __that->IconHeight;
  std::wstring::wstring(&this->FontFamilyName, &__that->FontFamilyName);
  std::wstring::wstring(&this->FontFilePath, &__that->FontFilePath);
}

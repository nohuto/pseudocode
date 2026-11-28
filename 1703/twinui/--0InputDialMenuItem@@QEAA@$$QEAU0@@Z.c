/*
 * XREFs of ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18001C43C
 * Callers:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18001BDC0 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 *     ??$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001CD1C (--$_Uninit_move@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAP.c)
 *     ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x1802BCA30 (--$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x18001C844 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001C99C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

void __fastcall InputDialMenuItem::InputDialMenuItem(InputDialMenuItem *this, InputDialMenuItem *__that)
{
  std::wstring *p_IconText; // rcx

  this->Id = __that->Id;
  p_IconText = &this->IconText;
  p_IconText->_Mysize = 0LL;
  p_IconText->_Myres = 7LL;
  p_IconText->_Bx._Buf[0] = 0;
  std::wstring::_Assign_rv(p_IconText, &__that->IconText);
  this->Text._Myres = 7LL;
  this->Text._Mysize = 0LL;
  this->Text._Bx._Buf[0] = 0;
  std::wstring::_Assign_rv(&this->Text, &__that->Text);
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
  this->FontFilePath._Myres = 7LL;
  this->FontFilePath._Mysize = 0LL;
  this->FontFilePath._Bx._Buf[0] = 0;
  std::wstring::_Assign_rv(&this->FontFilePath, &__that->FontFilePath);
}

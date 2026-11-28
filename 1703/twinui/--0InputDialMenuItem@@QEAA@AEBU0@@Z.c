/*
 * XREFs of ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18001C608
 * Callers:
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x18001BE20 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 *     ??$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001CCB8 (--$_Uninit_copy@PEAUInputDialMenuItem@@PEAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAU.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YAPEAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001CD90 (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@s.c)
 *     ??$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAXPEAUInputDialMenuItem@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001EFE4 (--$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YA.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___ @ 0x1802BDB8C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_InputDialMenuItem_______l.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x1802CF7A4 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUIn.c)
 * Callees:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x18001CBC0 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006A61C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18006A70C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall InputDialMenuItem::InputDialMenuItem(InputDialMenuItem *this, const InputDialMenuItem *__that)
{
  this->Id = __that->Id;
  std::wstring::wstring(&this->IconText, &__that->IconText);
  this->Text._Myres = 7LL;
  this->Text._Mysize = 0LL;
  this->Text._Bx._Buf[0] = 0;
  std::wstring::assign(&this->Text, &__that->Text, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::vector<unsigned char>::vector<unsigned char>(&this->IconPixelData, &__that->IconPixelData);
  this->IconWidth = __that->IconWidth;
  this->IconHeight = __that->IconHeight;
  std::wstring::wstring(&this->FontFamilyName, &__that->FontFamilyName);
  this->FontFilePath._Myres = 7LL;
  this->FontFilePath._Mysize = 0LL;
  this->FontFilePath._Bx._Buf[0] = 0;
  std::wstring::assign(&this->FontFilePath, &__that->FontFilePath, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
}

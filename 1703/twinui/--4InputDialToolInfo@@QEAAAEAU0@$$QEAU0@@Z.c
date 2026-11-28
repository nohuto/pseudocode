/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001CE48
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18001C740 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x1802A3C04 (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18001C964 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

InputDialToolInfo *__fastcall InputDialToolInfo::operator=(InputDialToolInfo *this, InputDialToolInfo *__that)
{
  this->Id = __that->Id;
  std::wstring::assign(&this->IconText, &__that->IconText);
  std::wstring::assign(&this->Text, &__that->Text);
  return this;
}

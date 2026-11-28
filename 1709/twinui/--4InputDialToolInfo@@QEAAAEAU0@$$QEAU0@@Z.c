/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@$$QEAU0@@Z @ 0x18028BAC0
 * Callers:
 *     _lambda_a0d1230963904a2f74e50dd1e4979f12_::operator() @ 0x18028BC40 (_lambda_a0d1230963904a2f74e50dd1e4979f12_--operator().c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18029A260 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180196BF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

InputDialToolInfo *__fastcall InputDialToolInfo::operator=(InputDialToolInfo *this, InputDialToolInfo *__that)
{
  this->Id = __that->Id;
  std::wstring::assign(&this->IconText, &__that->IconText);
  std::wstring::assign(&this->Text, &__that->Text);
  return this;
}

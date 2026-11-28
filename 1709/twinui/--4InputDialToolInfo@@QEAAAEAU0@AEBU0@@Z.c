/*
 * XREFs of ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x18028BAFC
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18028BA4C (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180291C08 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180087E60 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

InputDialToolInfo *__fastcall InputDialToolInfo::operator=(InputDialToolInfo *this, const InputDialToolInfo *__that)
{
  std::wstring *p_IconText; // rcx
  std::wstring *v5; // rdx

  this->Id = __that->Id;
  p_IconText = &this->IconText;
  v5 = &__that->IconText;
  if ( p_IconText != v5 )
    std::wstring::assign(p_IconText, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( &this->Text != &__that->Text )
    std::wstring::assign(&this->Text, &__that->Text, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return this;
}

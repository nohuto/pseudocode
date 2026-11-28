/*
 * XREFs of ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800502C0
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18004F6C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBXI2@Z @ 0x18016C568 (-JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$c.c)
 */

void __fastcall JsonEventReaderBase::AddValueHex(
        void ***this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned __int8 *a4)
{
  int v5; // esi
  int v7; // edi
  __int64 (*v8)(void); // rax
  char ShouldAddValue; // al
  void **v10; // rcx
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = (int)a4;
  v7 = (int)a2;
  v8 = (__int64 (*)(void))(*this)[7];
  if ( (char *)v8 == (char *)UtcJsonEtwReader::OnShouldAddValue )
    ShouldAddValue = UtcJsonEtwReader::OnShouldAddValue(this, a2, a3, a4);
  else
    ShouldAddValue = v8();
  if ( ShouldAddValue )
  {
    v10 = this[5];
    v11[0] = L"0x";
    v11[1] = *((_BYTE *)this + 34) & 2;
    JsonPushBackHexDigits((_DWORD)v10, v7, v7 + 16, v5, a3, (__int64)v11);
  }
}

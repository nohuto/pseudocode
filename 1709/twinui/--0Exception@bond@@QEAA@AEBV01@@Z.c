/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x180299140
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x1802990D0 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18003E274 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Exception::Exception(bond::Exception *this, const bond::Exception *__that)
{
  exception::exception(this, __that);
  std::string::string(
    &this->m_message,
    (const std::string *)((unsigned __int64)&__that->bond::SerializableExceptionBase & -(__int64)(__that != 0LL)));
  this->__vftable = (bond::Exception_vtbl *)bond::StreamException::`vftable';
}

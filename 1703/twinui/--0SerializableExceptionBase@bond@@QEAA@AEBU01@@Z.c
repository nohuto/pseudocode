/*
 * XREFs of ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x1802C2994
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18002C150 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall bond::SerializableExceptionBase::SerializableExceptionBase(
        bond::SerializableExceptionBase *this,
        const bond::SerializableExceptionBase *__that)
{
  std::string::string(&this->m_message, &__that->m_message);
}

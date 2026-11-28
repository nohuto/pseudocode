/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x18018B5B0
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x18018B6D0 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800B9E80 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(wil::ResultException *this)
{
  wil::details::shared_buffer::reset(&this->m_what);
  wil::details::shared_buffer::reset(&this->m_failure.m_spStrings);
  exception::~exception(this);
}

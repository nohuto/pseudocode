/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x18001E770
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x18001E9A0 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18002178C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(wil::ResultException *this)
{
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 184));
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 168));
  exception::~exception(this);
}

/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x18004A578
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x18007E780 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18004AA98 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(wil::ResultException *this)
{
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 184));
  wil::details::shared_buffer::reset((wil::ResultException *)((char *)this + 168));
  std::exception::~exception(this);
}

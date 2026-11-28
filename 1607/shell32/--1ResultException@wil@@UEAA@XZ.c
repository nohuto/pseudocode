/*
 * XREFs of ??1ResultException@wil@@UEAA@XZ @ 0x180533FDC
 * Callers:
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180534020 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9AEC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ResultException::~ResultException(void **this)
{
  wil::details::shared_buffer::reset(this + 23);
  wil::details::shared_buffer::reset(this + 21);
  exception::~exception((exception *)this);
}

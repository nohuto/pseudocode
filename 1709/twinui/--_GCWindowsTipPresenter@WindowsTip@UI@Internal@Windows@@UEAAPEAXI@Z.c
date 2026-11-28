/*
 * XREFs of ??_GCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x1803F84B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ @ 0x1803F82E8 (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *__fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::`scalar deleting destructor'(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        char a2)
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::~CWindowsTipPresenter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

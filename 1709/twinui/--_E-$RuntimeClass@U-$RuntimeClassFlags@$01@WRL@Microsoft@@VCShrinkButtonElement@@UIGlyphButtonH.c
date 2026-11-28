/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCShrinkButtonElement@@UIGlyphButtonHost@@UIVirtualDesktopItemElement@@UIVirtualDesktopThumbnailWindowFilterChanges@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802F75C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShrinkButtonElement@@QEAA@XZ @ 0x1800DA4B0 (--1CShrinkButtonElement@@QEAA@XZ.c)
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges> *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges>::`vector deleting destructor'(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges> *this,
        char a2)
{
  this->refcount_ = -1073741823;
  CShrinkButtonElement::~CShrinkButtonElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

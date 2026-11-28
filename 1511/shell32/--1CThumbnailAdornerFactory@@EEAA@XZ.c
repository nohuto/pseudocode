/*
 * XREFs of ??1CThumbnailAdornerFactory@@EEAA@XZ @ 0x180453208
 * Callers:
 *     ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x1804532F0 (--_ECThumbnailAdornerFactory@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CThumbnailAdornerFactory::~CThumbnailAdornerFactory(CThumbnailAdornerFactory *this)
{
  *(_QWORD *)this = &CThumbnailAdornerFactory::`vftable';
  `vector destructor iterator'(
    (char *)this + 8,
    8LL,
    4,
    (void (__fastcall *)(char *))ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>);
}

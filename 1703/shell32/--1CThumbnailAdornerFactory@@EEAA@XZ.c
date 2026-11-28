/*
 * XREFs of ??1CThumbnailAdornerFactory@@EEAA@XZ @ 0x1800FABFC
 * Callers:
 *     ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x1800FAC20 (--_ECThumbnailAdornerFactory@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CThumbnailAdornerFactory::~CThumbnailAdornerFactory(CThumbnailAdornerFactory *this)
{
  *(_QWORD *)this = &CThumbnailAdornerFactory::`vftable';
  `vector destructor iterator'(
    (char *)this + 8,
    8LL,
    4LL,
    (void (__fastcall *)(__int64))ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>);
}

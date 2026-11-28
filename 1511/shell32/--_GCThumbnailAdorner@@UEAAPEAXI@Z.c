/*
 * XREFs of ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x180024790
 * Callers:
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x180024A20 (-Release@CAdornerBase@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x1800249D0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CThumbnailAdorner *__fastcall CThumbnailAdorner::`scalar deleting destructor'(CThumbnailAdorner *this, char a2)
{
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 8);
  ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>((char *)this + 56);
  ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>((char *)this + 48);
  *(_QWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}

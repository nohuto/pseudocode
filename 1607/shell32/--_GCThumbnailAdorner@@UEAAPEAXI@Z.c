/*
 * XREFs of ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x1800410B0
 * Callers:
 *     ?Release@CAdornerBase@@UEAAKXZ @ 0x1800412F0 (-Release@CAdornerBase@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x1800412C0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CThumbnailAdorner *__fastcall CThumbnailAdorner::`scalar deleting destructor'(CThumbnailAdorner *this, char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>((char *)this + 56);
  ATL::CComPtr<IImageListImageDecorator>::~CComPtr<IImageListImageDecorator>((char *)this + 48);
  *(_QWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
